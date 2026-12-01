// rea decompile_all
// name: FUN_00ad8d74
// address: 0xad8d74
// body: available
// range: 0xad8d74-0xad8f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad8d74(undefined8 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  int iVar1;
  long lVar2;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60 [2];
  
  local_a0 = *param_3;
  local_98 = *(undefined4 *)(param_3 + 1);
  FUN_0121c414(local_60,&local_a0);
                    /* try { // try from 00ad8dcc to 00ad8dd7 has its CatchHandler @ 00ad8f60 */
  iVar1 = FUN_00805740((long *)(param_2 + 1000),local_60);
  if (iVar1 == *(int *)(param_2 + 0x3f0)) {
    FUN_0121c4d4(local_60);
  }
  else {
    lVar2 = *(long *)(*(long *)(param_2 + 1000) + (long)iVar1 * 0x18 + 0x10);
    FUN_0121c4d4(local_60);
    if (lVar2 != 0) goto LAB_00ad8e28;
  }
  uStack_68 = param_3[1];
  local_70 = *param_3;
  lVar2 = FUN_00ad771c(param_2,&local_70);
  if (lVar2 == 0) {
    param_1[1] = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    return;
  }
LAB_00ad8e28:
  FUN_009f4ea0(local_60,*(undefined8 *)(lVar2 + 0x308));
                    /* try { // try from 00ad8e38 to 00ad8e3f has its CatchHandler @ 00ad8f28 */
  FUN_0122c3d4(&local_a0,*(undefined8 *)(lVar2 + 0x308));
  iVar1 = *(int *)(lVar2 + 0x318);
  if ((iVar1 == DAT_0145ac18) &&
     ((iVar1 == 0 ||
      (iVar1 = memcmp(*(void **)(lVar2 + 0x310),DAT_0145ac10,(long)iVar1), iVar1 == 0)))) {
    uStack_a8 = param_5[1];
    uStack_b0 = *param_5;
    uStack_b8 = param_6[1];
    local_c0 = *param_6;
    uStack_c8 = param_7[1];
    local_d0 = *param_7;
                    /* try { // try from 00ad8e80 to 00ad8e97 has its CatchHandler @ 00ad8f14 */
    FUN_00a1d708(lVar2,param_4,&uStack_b0,&local_c0,&local_d0);
  }
                    /* try { // try from 00ad8ea0 to 00ad8eaf has its CatchHandler @ 00ad8f18 */
  FUN_0121c350(param_1,*(long *)(lVar2 + 0x308) + 0x58,0,0x7fffffff);
  FUN_0122c6f4(&local_a0);
  if (*(int *)(local_60[0] + -4) != 0) {
    iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_60[0] + -8));
    if (iVar1 == 1) {
      operator_delete__((void *)(local_60[0] + -8));
    }
  }
  return;
}

