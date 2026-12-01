// rea decompile_all
// name: FUN_010195b8
// address: 0x10195b8
// body: available
// range: 0x10195b8-0x10196e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010195b8(undefined8 *param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  
  if ((param_2 != (int *)0x0) && (0 < *param_2)) {
    iVar6 = 0;
    pbVar7 = (byte *)param_1[3];
    piVar8 = param_2 + 2;
    do {
      if (*(int *)(param_1 + 2) == 0) {
        pbVar2 = *(byte **)(piVar8 + 2);
        if (pbVar2 != (byte *)0x0) {
          if (pbVar7 == (byte *)0x0) {
LAB_010196bc:
            FUN_00fbc9d8(*param_1,"%s %T cannot reference objects in database %s",param_1[4],
                         param_1[5]);
            return 1;
          }
          uVar4 = (ulong)*pbVar2;
          pbVar3 = pbVar7;
          if (*pbVar2 != 0) {
            pbVar5 = pbVar2;
            do {
              pbVar5 = pbVar5 + 1;
              if ((&DAT_002fed8a)[uVar4] != (&DAT_002fed8a)[*pbVar3]) break;
              uVar4 = (ulong)*pbVar5;
              pbVar3 = pbVar3 + 1;
            } while (*pbVar5 != 0);
          }
          if ((&DAT_002fed8a)[uVar4] != (&DAT_002fed8a)[*pbVar3]) goto LAB_010196bc;
        }
        FUN_00faf0e0(*(undefined8 *)*param_1,pbVar2);
        *(undefined8 *)piVar8 = param_1[1];
        piVar8[2] = 0;
        piVar8[3] = 0;
      }
      iVar1 = FUN_0101a058(param_1,*(undefined8 *)(piVar8 + 10));
      if ((iVar1 != 0) || (iVar1 = FUN_0101a1b0(param_1,*(undefined8 *)(piVar8 + 0x12)), iVar1 != 0)
         ) {
        return 1;
      }
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 0x1c;
    } while (iVar6 < *param_2);
  }
  return 0;
}

