// rea decompile_all
// name: FUN_01316fc8
// address: 0x1316fc8
// body: available
// range: 0x1316fc8-0x131728f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


pthread_t FUN_01316fc8(long param_1)

{
  long *plVar1;
  pthread_t pVar2;
  uint uVar3;
  undefined8 uVar4;
  pthread_t __th;
  long *local_110 [6];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  pthread_t local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  pthread_t local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  pthread_t local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  pthread_t local_78;
  undefined8 uStack_70;
  
  FUN_0132b014();
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
                    /* try { // try from 01316ff8 to 01316fff has its CatchHandler @ 01317304 */
  FUN_0132b014(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
                    /* try { // try from 01317008 to 01317013 has its CatchHandler @ 013172fc */
  FUN_0132b014(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
                    /* try { // try from 0131701c to 01317023 has its CatchHandler @ 013172f4 */
  FUN_0132b014(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
                    /* try { // try from 0131702c to 01317033 has its CatchHandler @ 013172ec */
  FUN_0132b014(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
                    /* try { // try from 0131703c to 01317043 has its CatchHandler @ 013172e4 */
  FUN_0132b014(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x140) = 0;
                    /* try { // try from 0131704c to 0131705f has its CatchHandler @ 013172dc */
  FUN_0132ac78(param_1 + 0x144,0,0,0);
  local_78 = (long)&uStack_70 + 4;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  uStack_70 = 0;
                    /* try { // try from 01317084 to 013170af has its CatchHandler @ 0131730c */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_110,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_net_low_latency_socket_platform.cpp"
               ,0x2db00000054,&local_78,0,uVar4);
  FUN_0121c4d4(&local_78);
  plVar1 = local_110[0];
  if (local_110[0] != (long *)0x0) {
    local_78 = 0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 013170ec to 013171db has its CatchHandler @ 0131731c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    plVar1 = plVar1 + 8;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(plVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x49;
    local_c0 = "ali::network::low_latency::platform::socket_group_manager::shared::shared";
    local_d0 = local_88;
    FUN_0117d7a0(plVar1,&local_c0,&local_d0);
    FUN_0117dc58(plVar1,&local_e0);
    local_e0 = &DAT_0029b1fb;
    local_78 = 0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    plVar1 = local_110[0] + 8;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(plVar1,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x11;
    local_c0 = "\nStarting thread.";
    local_d0 = local_88;
    FUN_0117d7a0(plVar1,&local_c0,&local_d0);
    FUN_0117dc58(plVar1,&local_e0);
  }
  FUN_0109275c(local_110);
                    /* try { // try from 013171e4 to 013171eb has its CatchHandler @ 013172d4 */
  local_110[0] = operator_new(0x10);
  *local_110[0] = (long)&PTR_LAB_013ff770;
  local_110[0][1] = param_1;
                    /* try { // try from 013171fc to 01317207 has its CatchHandler @ 013172b4 */
  FUN_0132bc68(&local_78,local_110);
  if (local_110[0] != (long *)0x0) {
    (**(code **)(*local_110[0] + 8))();
  }
                    /* try { // try from 0131721c to 01317237 has its CatchHandler @ 013172a4 */
  FUN_011816dc(&local_88,&local_78,"/builds/master/acrobits/ali/src/ali_process.h",0x860000002d);
  if (local_78 != 0) {
                    /* try { // try from 01317240 to 01317243 has its CatchHandler @ 013172a0 */
    pthread_detach(local_78);
  }
  pVar2 = local_88;
  local_88 = 0;
  __th = *(pthread_t *)(param_1 + 0x178);
  *(pthread_t *)(param_1 + 0x178) = pVar2;
  if ((__th != pVar2) && (__th != 0)) {
                    /* try { // try from 01317260 to 01317263 has its CatchHandler @ 01317294 */
    pthread_detach(__th);
    __th = 0;
    if (local_88 != 0) {
                    /* try { // try from 0131726c to 0131726f has its CatchHandler @ 01317290 */
      uVar3 = pthread_detach(local_88);
      __th = (pthread_t)uVar3;
    }
  }
  return __th;
}

