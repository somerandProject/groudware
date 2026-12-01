// rea decompile_all
// name: FUN_010e525c
// address: 0x10e525c
// body: available
// range: 0x10e525c-0x10e5537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e525c(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
                    /* try { // try from 010e5278 to 010e52a3 has its CatchHandler @ 010e555c */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0x64e00000030,param_1 + 2
               ,0,uVar3);
  if (local_d0[0] != 0) {
    local_40 = 0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 010e52d8 to 010e533b has its CatchHandler @ 010e5564 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar1 = local_d0[0] + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x31;
    local_80 = "ali::network::http::basic_request::~basic_request";
    local_90 = local_50;
    FUN_0117d7a0(lVar1,&local_80,&local_90);
    FUN_0117dc58(lVar1,&local_a0);
  }
  FUN_0109275c(local_d0);
  if (*(int *)(param_1 + 0x35) != -1) {
                    /* try { // try from 010e5354 to 010e5357 has its CatchHandler @ 010e5540 */
    FUN_010aada0(*param_1);
  }
  FUN_010e4c70(param_1 + 0x7a);
  if ((long *)param_1[0x79] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x79] + 8))();
  }
  param_1[0x79] = 0xffffffffffffffff;
                    /* try { // try from 010e5380 to 010e5387 has its CatchHandler @ 010e5548 */
  FUN_0109ef70(param_1 + 0x77);
  plVar4 = (long *)param_1[0x78];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 010e53ac to 010e53b3 has its CatchHandler @ 010e553c */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if ((long *)param_1[0x76] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x76] + 8))();
  }
  param_1[0x76] = 0xffffffffffffffff;
                    /* try { // try from 010e53f8 to 010e53ff has its CatchHandler @ 010e5544 */
  FUN_0109ef70(param_1 + 0x74);
  plVar4 = (long *)param_1[0x75];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 010e5424 to 010e542b has its CatchHandler @ 010e5538 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if ((long *)param_1[0x72] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x72] + 8))();
  }
  param_1[0x72] = 0xffffffffffffffff;
  FUN_010e4d7c(param_1 + 0x5f);
  FUN_0117cfc0(param_1 + 0x5b);
  FUN_009673c4(param_1 + 0x59);
  FUN_0121c4d4(param_1 + 0x57);
  FUN_0121c4d4(param_1 + 0x55);
  FUN_0121c4d4(param_1 + 0x53);
  FUN_0121c4d4(param_1 + 0x51);
  FUN_0121c4d4(param_1 + 0x4f);
  FUN_0121c4d4(param_1 + 0x4d);
  FUN_0121c4d4(param_1 + 0x4b);
  FUN_0121c4d4(param_1 + 0x49);
  FUN_0121c4d4(param_1 + 0x46);
  FUN_0121c4d4(param_1 + 0x44);
  FUN_0121c4d4(param_1 + 0x42);
  FUN_0121c4d4(param_1 + 0x40);
  FUN_0121c4d4(param_1 + 0x3e);
  FUN_0121c4d4(param_1 + 0x3c);
  FUN_0121c4d4(param_1 + 0x3a);
  FUN_0121c4d4(param_1 + 0x38);
  FUN_0090faf8(param_1 + 0x36);
  FUN_009b3aa8(param_1 + 4);
  FUN_0121c4d4(param_1 + 2);
  return;
}

