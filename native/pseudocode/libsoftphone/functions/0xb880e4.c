// rea decompile_all
// name: FUN_00b880e4
// address: 0xb880e4
// body: available
// range: 0xb880e4-0xb88247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b880e4(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  char local_41;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar2 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x18);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0xf) = 0;
    *(undefined1 *)((long)puVar2 + 0x17) = 4;
    FUN_00b28250(puVar2,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_58 = 0;
    uStack_50 = 0;
    local_49 = 0;
    uStack_48 = 0;
    local_41 = '\x04';
    FUN_00b28250(&local_58,param_4);
    puVar2 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x18);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0xf) = 0;
    *(undefined1 *)((long)puVar2 + 0x17) = 4;
                    /* try { // try from 00b88184 to 00b88187 has its CatchHandler @ 00b88248 */
    FUN_00b28250(puVar2,puVar2 + -3);
    lVar4 = param_1[1];
    iVar1 = (int)lVar4 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar5 = (int)lVar4 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar5) {
        iVar5 = iVar1;
      }
      if (iVar5 != 0) {
        lVar4 = *param_1 + ((long)iVar5 + (long)(int)(param_2 + 1)) * 0x18;
        lVar3 = *param_1 + ((long)(int)param_2 + (long)iVar5) * 0x18;
        do {
                    /* try { // try from 00b881e8 to 00b881f3 has its CatchHandler @ 00b8824c */
          lVar3 = lVar3 + -0x18;
          lVar4 = lVar4 + -0x18;
          FUN_00b88268(lVar4,lVar3);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
                    /* try { // try from 00b88218 to 00b8821f has its CatchHandler @ 00b88248 */
    FUN_00b88268(*param_1 + (long)(int)param_2 * 0x18,&local_58);
    if (local_41 == '\0') {
      FUN_0121c4d4(&local_58);
    }
  }
  return;
}

