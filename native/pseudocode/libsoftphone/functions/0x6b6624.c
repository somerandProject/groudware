// rea decompile_all
// name: FUN_006b6624
// address: 0x6b6624
// body: available
// range: 0x6b6624-0x6b679f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b6624(undefined8 param_1,undefined8 *param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  long *local_68;
  undefined1 auStack_60 [16];
  char *local_50;
  undefined8 uStack_48;
  long *local_38;
  undefined4 *puStack_30;
  undefined4 local_28;
  
  if ((param_3 & 1) == 0) {
    plVar3 = (long *)FUN_012a18cc();
    if (plVar3 != (long *)0x0) {
      *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
    }
    uStack_78 = 9;
    local_80 = "recording";
    local_90 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_90 = (undefined4 *)*param_2;
    }
    local_88 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 006b6744 to 006b6753 has its CatchHandler @ 006b67a8 */
    local_68 = plVar3;
    FUN_006b67d8(plVar3,&local_80,&local_90);
    if (plVar3 == (long *)0x0) {
      return;
    }
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006b6768 to 006b676f has its CatchHandler @ 006b67a0 */
      FUN_0096ea60(plVar3);
    }
  }
  else {
    plVar3 = (long *)FUN_012a18cc();
    if (plVar3 != (long *)0x0) {
      *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
    }
    puStack_30 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      puStack_30 = (undefined4 *)*param_2;
    }
    local_68 = (long *)CONCAT44(local_68._4_4_,0xc00);
    uStack_48 = 9;
    local_50 = "recording";
    local_28 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 006b6694 to 006b669f has its CatchHandler @ 006b67b4 */
    local_38 = plVar3;
    FUN_0121c414(auStack_60,&puStack_30);
                    /* try { // try from 006b66a4 to 006b66cf has its CatchHandler @ 006b67bc */
    puVar4 = (undefined4 *)FUN_006b6b18(plVar3 + 0xe,&local_50);
    *puVar4 = local_68._0_4_;
    FUN_0121cbc8(puVar4 + 2,auStack_60,0,0x7fffffff);
    FUN_0096db5c(plVar3);
    FUN_0121c4d4(auStack_60);
    if (plVar3 == (long *)0x0) {
      return;
    }
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006b66ec to 006b66f3 has its CatchHandler @ 006b67a4 */
      FUN_0096ea60(plVar3);
    }
  }
  iVar1 = *(int *)((long)plVar3 + 0xa4);
  iVar2 = iVar1 + -1;
  *(int *)((long)plVar3 + 0xa4) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  return;
}

