// rea decompile_all
// name: FUN_00ec35f4
// address: 0xec35f4
// body: available
// range: 0xec35f4-0xec3777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec35f4(undefined8 param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  long lVar17;
  void *pvVar18;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar12 = *(long *)(param_3 + 0x20);
  uVar3 = *(uint *)(param_3 + 0x28);
  if (uVar3 == 0) {
    uVar16 = 0;
LAB_00ec36e4:
    if ((uint)uVar16 != uVar3) {
      local_40 = *param_2;
      local_38 = *(undefined4 *)(param_2 + 1);
      lVar17 = *(long *)(lVar12 + (long)(int)(uint)uVar16 * 8);
      lVar12 = FUN_008ad5b4(param_1,&local_40);
      lVar17 = *(long *)(lVar17 + 8);
      if (*(int *)(lVar17 + -4) != 0) {
        FUN_013a0a00(1,lVar17 + -8);
      }
      lVar13 = *(long *)(lVar12 + 8);
      *(long *)(lVar12 + 8) = lVar17;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar18 = (void *)(lVar13 + -8);
        iVar8 = FUN_013a0a00(0xffffffff,pvVar18);
        if (iVar8 == 1) {
          operator_delete__(pvVar18);
        }
      }
      FUN_00cd563c((long *)(param_3 + 0x20),uVar16 & 0xffffffff,1);
    }
  }
  else {
    uVar16 = 0;
    uVar4 = *(uint *)(param_4 + 1);
    do {
      pbVar14 = (byte *)**(undefined8 **)(lVar12 + uVar16 * 8);
      uVar5 = *(uint *)(pbVar14 + -4);
      pbVar15 = (byte *)&DAT_002bc31a;
      if (pbVar14 != (byte *)0x0) {
        pbVar15 = pbVar14;
      }
      uVar10 = uVar4;
      if ((int)uVar5 <= (int)uVar4) {
        uVar10 = uVar5;
      }
      uVar9 = (ulong)uVar10;
      if (uVar10 == 0) {
LAB_00ec3648:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar5) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar5 != uVar4) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00ec36e4;
      }
      else {
        pbVar14 = (byte *)*param_4;
        do {
          uVar9 = uVar9 - 1;
          bVar6 = *pbVar15;
          bVar7 = *pbVar14;
          uVar10 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar10 = (uint)bVar6;
          }
          uVar11 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar11 = (uint)bVar7;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar11 <= uVar10) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar10 != uVar11) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar14 = pbVar14 + 1, pbVar15 = pbVar15 + 1, uVar9 != 0));
        if (*pcVar2 == '\0') goto LAB_00ec3648;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar3);
  }
  return;
}

