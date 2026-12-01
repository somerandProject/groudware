// rea decompile_all
// name: FUN_010ffe60
// address: 0x10ffe60
// body: available
// range: 0x10ffe60-0x10fff53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010ffe60(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  lVar2 = param_2[1];
  if ((int)lVar2 != 0) {
    lVar4 = 0;
    lVar5 = *param_2;
    do {
      lVar1 = lVar5 + lVar4;
      local_70 = "%{} (%{}/%{d} %{} %{} %{})";
      local_68 = 0x1a;
      local_90 = &DAT_002bc31a;
      local_88 = 0;
      FUN_010bb8ec(auStack_80,lVar1 + 0x10,&local_90);
                    /* try { // try from 010ffef0 to 010fff03 has its CatchHandler @ 010fff54 */
      uVar3 = FUN_010ffcec(param_1,&local_70,lVar1,auStack_80,lVar1 + 0x48,lVar1 + 0x4c,lVar1 + 0x50
                           ,lVar1 + 0x54);
      FUN_0121c4d4(auStack_80);
      local_a0 = &DAT_002ad897;
      local_98 = 1;
      FUN_0121d03c(uVar3,&local_a0);
      lVar4 = lVar4 + 0x58;
    } while ((long)(int)lVar2 * 0x58 != lVar4);
  }
  return param_1;
}

