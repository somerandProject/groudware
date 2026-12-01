// rea decompile_all
// name: FUN_00a5efbc
// address: 0xa5efbc
// body: available
// range: 0xa5efbc-0xa5f1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a5f0f4) */
/* WARNING: Removing unreachable block (ram,0x00a5f10c) */

undefined8 FUN_00a5efbc(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  void *pvVar17;
  long *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar3 = *(uint *)(param_1 + 1);
  lVar12 = *param_1;
  if (uVar3 == 0) {
    uVar14 = 0;
LAB_00a5f0b0:
    uVar13 = (uint)uVar14;
    if (uVar13 != uVar3) goto LAB_00a5f1c8;
  }
  else {
    uVar14 = 0;
    uVar4 = *(uint *)(param_2 + 1);
    do {
      pbVar15 = (byte *)**(undefined8 **)(lVar12 + uVar14 * 8);
      uVar13 = *(uint *)(pbVar15 + -4);
      pbVar16 = (byte *)&DAT_002bc31a;
      if (pbVar15 != (byte *)0x0) {
        pbVar16 = pbVar15;
      }
      uVar10 = uVar4;
      if ((int)uVar13 <= (int)uVar4) {
        uVar10 = uVar13;
      }
      uVar8 = (ulong)uVar10;
      if (uVar10 == 0) {
LAB_00a5f014:
        pcVar1 = &DAT_002cdcd4;
        if ((int)uVar4 <= (int)uVar13) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar13 != uVar4) {
          pcVar2 = pcVar1;
        }
        if (*pcVar2 == '\0') goto LAB_00a5f0b0;
      }
      else {
        pbVar15 = (byte *)*param_2;
        do {
          uVar8 = uVar8 - 1;
          bVar5 = *pbVar16;
          bVar6 = *pbVar15;
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
          uVar11 = bVar6 | 0x20;
          if (0x19 < bVar6 - 0x41) {
            uVar11 = (uint)bVar6;
          }
          pcVar1 = &DAT_002cdcd4;
          if (uVar11 <= uVar10) {
            pcVar1 = "\x01";
          }
          pcVar2 = "";
          if (uVar10 != uVar11) {
            pcVar2 = pcVar1;
          }
        } while ((*pcVar2 == '\0') && (pbVar15 = pbVar15 + 1, pbVar16 = pbVar16 + 1, uVar8 != 0));
        if (*pcVar2 == '\0') goto LAB_00a5f014;
      }
      uVar14 = uVar14 + 1;
      uVar13 = uVar3;
    } while (uVar14 != uVar3);
  }
  plVar9 = operator_new(0x10);
  uStack_38 = param_2[1];
  local_40 = *param_2;
                    /* try { // try from 00a5f0d0 to 00a5f0d7 has its CatchHandler @ 00a5f1f4 */
  lVar12 = FUN_0121b4a8(&local_40);
  *plVar9 = lVar12;
  plVar9[1] = (long)&DAT_003217e4;
  iVar7 = (int)param_1[1];
  if (iVar7 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a5f128 to 00a5f137 has its CatchHandler @ 00a5f1e0 */
    local_48 = plVar9;
    FUN_0072fd10(param_1,(long)iVar7,0,&local_48);
    plVar9 = local_48;
    if (local_48 != (long *)0x0) {
      if (*(int *)(local_48[1] + -4) != 0) {
        pvVar17 = (void *)(local_48[1] + -8);
        iVar7 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar7 == 1) {
          operator_delete__(pvVar17);
        }
      }
      lVar12 = *plVar9;
      if (*(int *)(lVar12 + -4) != 0) {
        pvVar17 = (void *)(lVar12 + -8);
        iVar7 = FUN_013a0a00(0xffffffff,pvVar17);
        if (iVar7 == 1) {
          operator_delete__(pvVar17);
        }
      }
      operator_delete(plVar9);
    }
  }
  else {
    *(long **)(*param_1 + (long)iVar7 * 8) = plVar9;
    *(int *)(param_1 + 1) = iVar7 + 1;
  }
  lVar12 = *param_1;
LAB_00a5f1c8:
  return *(undefined8 *)(lVar12 + (long)(int)uVar13 * 8);
}

