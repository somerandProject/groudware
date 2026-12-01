// rea decompile_all
// name: FUN_00a8b678
// address: 0xa8b678
// body: available
// range: 0xa8b678-0xa8b7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa8b7ac to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a8b780) */
/* WARNING: Removing unreachable block (ram,0x00a8b798) */

void FUN_00a8b678(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  byte *pbVar14;
  undefined *puVar15;
  
  pbVar14 = (byte *)*param_3;
  *param_3 = 0;
  uVar3 = *(uint *)(param_2 + 1);
  uVar4 = *(uint *)(param_3 + 1);
  *(undefined4 *)(param_3 + 1) = 0;
  if (uVar3 != 0) {
    uVar13 = 0;
    do {
      pbVar8 = (byte *)**(undefined8 **)(*param_2 + uVar13 * 8);
      uVar5 = *(uint *)(pbVar8 + -4);
      pbVar9 = (byte *)&DAT_002bc31a;
      if (pbVar8 != (byte *)0x0) {
        pbVar9 = pbVar8;
      }
      uVar11 = uVar4;
      if ((int)uVar5 <= (int)uVar4) {
        uVar11 = uVar5;
      }
      uVar10 = (ulong)uVar11;
      if (uVar11 == 0) {
LAB_00a8b6d8:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != uVar4) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') {
          puVar15 = &DAT_003217e4;
          if (((-1 < (int)uVar13) && ((int)uVar13 < (int)uVar3)) &&
             (puVar15 = *(undefined **)(*(long *)(*param_2 + (uVar13 & 0xffffffff) * 8) + 8),
             *(int *)(puVar15 + -4) != 0)) {
            FUN_013a0a00(1,puVar15 + -8);
          }
          goto LAB_00a8b774;
        }
      }
      else {
        pbVar8 = pbVar14;
        do {
          uVar10 = uVar10 - 1;
          bVar6 = *pbVar9;
          bVar7 = *pbVar8;
          uVar11 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar11 = (uint)bVar6;
          }
          uVar12 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar12 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar12 <= uVar11) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar11 != uVar12) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar8 = pbVar8 + 1, uVar10 != 0));
        if (*pcVar2 == '\0') goto LAB_00a8b6d8;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar3);
  }
  puVar15 = &DAT_003217e4;
LAB_00a8b774:
  *param_1 = puVar15;
  return;
}

