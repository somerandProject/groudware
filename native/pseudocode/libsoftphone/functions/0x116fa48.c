// rea decompile_all
// name: FUN_0116fa48
// address: 0x116fa48
// body: available
// range: 0x116fa48-0x116fb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0116fa48(long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  char *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  puVar5 = (undefined8 *)*param_2;
  if (puVar5 != (undefined8 *)0x0) {
    FUN_0121c350(&local_40,param_3,0,0x7fffffff);
    local_48 = 4;
    local_50 = &DAT_002a6d39;
                    /* try { // try from 0116fa94 to 0116fa9f has its CatchHandler @ 0116fb6c */
    puVar2 = (undefined8 *)FUN_0121d03c(&local_40,&local_50);
    puVar3 = (undefined4 *)*puVar5;
    iVar1 = puVar3[-1];
    puVar4 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = puVar3;
    }
    puVar3 = &DAT_002bc31a;
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar2;
    }
    if (iVar1 == *(int *)(puVar2 + 1)) {
      if (iVar1 == 0) {
        FUN_0121c4d4(&local_40);
      }
      else {
        iVar1 = memcmp(puVar4,puVar3,(long)iVar1);
        FUN_0121c4d4(&local_40);
        if (iVar1 != 0) {
          return 0;
        }
      }
      local_58 = 8;
      local_60 = "xml:lang";
      FUN_0116f120(param_1,*param_2 + 0x20,&local_60);
      puVar4 = *(undefined4 **)(*param_2 + 8);
      local_40 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        local_40 = puVar4;
      }
      local_38 = puVar4[-1];
      FUN_0121cc9c(param_1 + 0x10,&local_40);
      return 1;
    }
    FUN_0121c4d4(&local_40);
  }
  return 0;
}

