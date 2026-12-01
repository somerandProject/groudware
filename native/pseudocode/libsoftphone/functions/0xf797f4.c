// rea decompile_all
// name: FUN_00f797f4
// address: 0xf797f4
// body: available
// range: 0xf797f4-0xf7991b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00f797f4(int *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined *local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  
  if (param_1 == (int *)0x0) {
    return (undefined *)0x0;
  }
  if (*param_1 == 0) {
    return PTR_DAT_0141bb70;
  }
  FUN_00f7c49c(auStack_58,&DAT_0146b4d0);
  if (DAT_0146b468 != (undefined8 *)0x0) {
    puVar4 = &DAT_0146b468;
    puVar5 = DAT_0146b468;
    do {
                    /* try { // try from 00f79854 to 00f7985f has its CatchHandler @ 00f79924 */
      uVar1 = FUN_00f7873c(&DAT_0146b478,puVar5[4],param_1);
      lVar2 = 8;
      if ((uVar1 & 1) == 0) {
        lVar2 = 0;
        puVar4 = puVar5;
      }
      puVar5 = *(undefined8 **)((long)puVar5 + lVar2);
    } while (puVar5 != (undefined8 *)0x0);
                    /* try { // try from 00f79880 to 00f7988f has its CatchHandler @ 00f7991c */
    if (((undefined8 **)puVar4 != &DAT_0146b468) &&
       (uVar1 = FUN_00f7873c(&DAT_0146b478,param_1,puVar4[4]), (uVar1 & 1) == 0)) {
      puVar3 = (undefined *)puVar4[4];
      *(int *)(puVar4 + 5) = *(int *)(puVar4 + 5) + 1;
      goto LAB_00f798d4;
    }
  }
                    /* try { // try from 00f79894 to 00f798c7 has its CatchHandler @ 00f79920 */
  local_60 = (undefined *)FUN_00f7b7d4(param_1);
  local_48 = (undefined1 *)&local_60;
  lVar2 = FUN_00f79f20(&DAT_0146b460,&local_60,&DAT_002e3406,&local_48,auStack_50);
  *(undefined4 *)(lVar2 + 0x28) = 1;
  puVar3 = local_60;
LAB_00f798d4:
  FUN_00f7c4a8(auStack_58);
  return puVar3;
}

