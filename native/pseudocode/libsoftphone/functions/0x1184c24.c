// rea decompile_all
// name: FUN_01184c24
// address: 0x1184c24
// body: available
// range: 0x1184c24-0x1184e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01184c24(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined **local_50;
  undefined1 auStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  
  local_28 = (long *)&local_50;
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013f5b88;
  local_40 = FUN_01184c24;
  uStack_38 = 0;
  auStack_48 = (undefined1  [8])param_1;
                    /* try { // try from 01184c60 to 01184c67 has its CatchHandler @ 01184e30 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_28 != (long *)0x0) {
                    /* try { // try from 01184cb4 to 01184cb7 has its CatchHandler @ 01184e20 */
    lVar3 = (**(code **)(*local_28 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar4 = *(long **)(param_1 + 0x5b0);
  *(long **)(param_1 + 0x5b0) = plVar2;
  plVar2[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
  plVar2[2] = 0x2520000003b;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  iVar1 = *(int *)(param_1 + 0x598);
  if (iVar1 == 2) {
    uVar5 = FUN_0107e9fc(3);
    local_50 = (undefined **)((long)auStack_48 + 4);
    auStack_48 = (undefined1  [8])0x0;
                    /* try { // try from 01184d5c to 01184d7b has its CatchHandler @ 01184e08 */
    FUN_01182fac(param_1,3,uVar5,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                 0x2860000003b,&local_50);
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0xc4) == 2) {
      FUN_01185490(param_1);
      FUN_011855fc(param_1);
      FUN_011857d8(param_1);
      FUN_01185c0c(param_1);
      FUN_01185e00(param_1);
      FUN_01185fc4(param_1);
      return;
    }
    local_50 = (undefined **)((long)auStack_48 + 4);
    auStack_48 = (undefined1  [8])0x0;
                    /* try { // try from 01184dcc to 01184deb has its CatchHandler @ 01184e04 */
    FUN_01183d84(param_1,0x5002,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                 0x27a0000003b,&local_50);
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    uVar5 = FUN_0107e9fc(3);
    local_50 = (undefined **)((long)auStack_48 + 4);
    auStack_48 = (undefined1  [8])0x0;
                    /* try { // try from 01184d20 to 01184d3f has its CatchHandler @ 01184e0c */
    FUN_01182fac(param_1,3,uVar5,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                 0x25b0000003b,&local_50);
  }
  FUN_0121c4d4(&local_50);
  return;
}

