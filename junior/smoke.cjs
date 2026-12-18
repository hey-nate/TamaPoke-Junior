const fs=require('fs'),vm=require('vm'),assert=require('assert')
const src=fs.readFileSync(process.argv[2]||__dirname+'/index.html','utf8').split('<script>')[1].split('</script>')[0]
for(let pet=0;pet<3;pet++){
 let data={},nodes={},getElementById=k=>nodes[k]??={setAttribute(){}}
 const env={document:{getElementById,body:{},addEventListener(){}},localStorage:{getItem:k=>data[k],setItem:(k,v)=>data[k]=v},confirm:()=>true}
 function run(){let ctx={...env};vm.runInNewContext(src+';this.read=()=>states[who]',ctx);return ctx}
 let c=run()
 const tap=a=>{assert((nodes.face.innerHTML+nodes.time.innerHTML).includes('data-act="'+a+'"'),a);c.act(a)}
 for(let id of ['a','b']){
  nodes[id].onclick()
  assert.equal(c.read().step,0)
  for(let a of ['start','dot','dot','dot','pick'+pet,'back','pick'+pet,'yes','egg','egg'])tap(a)
  c=run();nodes[id].onclick();assert.equal(c.read().taps,2)
  tap('egg');assert.equal(c.read().pick,pet)
  tap('hour');assert.deepEqual([...c.read().v],[70,74,74,94])
  for(let a of ['pet','feed','play','bath','sleep','school','sleep','stats','home','school'])tap(a)
  assert.equal(c.read().lesson,5);assert(c.read().v.every(v=>v>=40))
 }
 nodes.b.onclick();nodes.reset.onclick();assert.equal(c.read().step,0);nodes.a.onclick();assert.equal(c.read().step,7)
}
console.log('PASS · 3 starters × 2 profiles, reload, hatch, lessons, clock, stats, reset isolation')
