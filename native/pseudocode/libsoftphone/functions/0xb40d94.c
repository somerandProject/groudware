// rea decompile_all
// name: FUN_00b40d94
// address: 0xb40d94
// body: available
// range: 0xb40d94-0xb40ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b40d94(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 local_48;
  
  FUN_0121cbc8(param_1 + 2,param_2 + 2,0,0x7fffffff);
  if ((int)param_2[1] != 0) {
    lVar2 = *param_2;
    lVar4 = lVar2 + (long)(int)param_2[1] * 0x28;
    do {
      FUN_0121c350(auStack_68,lVar2,0,0x7fffffff);
                    /* try { // try from 00b40e78 to 00b40e8b has its CatchHandler @ 00b40ee4 */
      FUN_0121c350(auStack_58,lVar2 + 0x10,0,0x7fffffff);
      iVar1 = (int)param_1[1];
      local_48 = *(undefined8 *)(lVar2 + 0x20);
      if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b40ea4 to 00b40eb3 has its CatchHandler @ 00b40ed4 */
        FUN_00b4135c(param_1,(long)iVar1,0,auStack_68);
      }
      else {
        puVar3 = (undefined8 *)(*param_1 + (long)iVar1 * 0x28);
        *(undefined4 *)(puVar3 + 1) = 0;
        *(undefined1 *)((long)puVar3 + 0xc) = 0;
        *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
        FUN_0121c688(puVar3,auStack_68);
        *(undefined1 *)((long)puVar3 + 0x1c) = 0;
        puVar3[2] = (undefined1 *)((long)puVar3 + 0x1c);
        *(undefined4 *)(puVar3 + 3) = 0;
        FUN_0121c688(puVar3 + 2,auStack_58);
        puVar3[4] = local_48;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      FUN_0121c4d4(auStack_58);
      FUN_0121c4d4(auStack_68);
      lVar2 = lVar2 + 0x28;
    } while (lVar2 != lVar4);
  }
  return param_1;
}

