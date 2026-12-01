// rea decompile_all
// name: FUN_007d9c50
// address: 0x7d9c50
// body: available
// range: 0x7d9c50-0x7d9d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d9c50(long *param_1,int param_2,long *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if (param_2 != 0) {
    iVar3 = (int)param_1[1];
    do {
      lVar4 = *(long *)(*param_3 + -0x18);
      puVar1 = (undefined8 *)(*param_1 + (long)iVar3 * 0x40);
      uVar5 = *(undefined8 *)((long)param_3 + lVar4 + 8);
      puVar6 = puVar1 + 4;
      *puVar6 = &DAT_013a97e0;
      puVar1[5] = uVar5;
      lVar4 = *(long *)((long)param_3 + lVar4 + 0x18);
      puVar1[7] = lVar4;
      if (lVar4 != 0) {
        *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
      }
      puVar1[2] = 0;
      *(undefined8 *)((long)puVar1 + 0x17) = 0;
      puVar1[1] = 0;
      *(undefined1 *)((long)puVar1 + 0x1f) = 1;
      cVar2 = *(char *)((long)param_3 + 0x1f);
      *puVar1 = &PTR_FUN_013bedc8;
      *puVar6 = &PTR_FUN_013bedf0;
      puVar1[6] = &PTR_FUN_013a97c0;
      if (cVar2 == '\0') {
                    /* try { // try from 007d9d40 to 007d9d4f has its CatchHandler @ 007d9d78 */
        FUN_0121c350(puVar1 + 1,param_3 + 1,0,0x7fffffff);
        *(undefined1 *)((long)puVar1 + 0x1f) = 0;
      }
      lVar4 = param_1[1];
      param_2 = param_2 + -1;
      *puVar1 = &PTR_FUN_013bed48;
      iVar3 = (int)lVar4 + 1;
      *puVar6 = &PTR_FUN_013bed70;
      *(int *)(param_1 + 1) = iVar3;
    } while (param_2 != 0);
  }
  return;
}

