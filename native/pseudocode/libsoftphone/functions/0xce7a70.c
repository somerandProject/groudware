// rea decompile_all
// name: FUN_00ce7a70
// address: 0xce7a70
// body: available
// range: 0xce7a70-0xce7bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ce7a70(long param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  long lVar16;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar5 = 0;
    do {
      puVar6 = *(undefined8 **)(*(long *)(param_1 + 0x10) + uVar5 * 8);
      piVar9 = (int *)*puVar6;
      if ((piVar9[-1] == 7) && (*piVar9 == 0x6b636170 && *(int *)((long)piVar9 + 3) == 0x6567616b))
      {
        puVar7 = (undefined4 *)puVar6[1];
        uVar12 = puVar7[-1];
        puVar1 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          puVar1 = puVar7;
        }
        if (uVar12 == 0) {
          uVar8 = 0;
        }
        else {
          uVar10 = 0;
          do {
            uVar8 = (uint)*(byte *)((long)puVar1 + uVar10);
            if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) {
              uVar8 = (uint)uVar10;
              goto LAB_00ce7b24;
            }
            uVar10 = uVar10 + 1;
          } while (uVar12 != uVar10);
          uVar8 = uVar12;
        }
LAB_00ce7b24:
        iVar11 = (uVar12 - uVar8) + 1;
        lVar16 = (long)(int)uVar8 - (long)(int)uVar12;
        pbVar13 = (byte *)((long)puVar1 + (long)(int)uVar12 + -1);
        do {
          if (lVar16 == 0) {
            iVar11 = 0;
            break;
          }
          pbVar14 = pbVar13 + -1;
          bVar3 = *pbVar13;
          iVar11 = iVar11 + -1;
          lVar16 = lVar16 + 1;
          pbVar13 = pbVar14;
        } while ((bVar3 == 0x20) || (bVar3 - 9 < 5));
        if (iVar11 == (int)param_2[1]) {
          lVar16 = (long)iVar11;
          do {
            if (lVar16 == 0) {
              return uVar5 & 0xffffffff;
            }
            bVar3 = *(byte *)((long)puVar1 + lVar16 + (long)(int)uVar8 + -1);
            bVar4 = *(byte *)(*param_2 + -1 + lVar16);
            lVar16 = lVar16 + -1;
            uVar12 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar12 = (uint)bVar3;
            }
            uVar15 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar15 = (uint)bVar4;
            }
          } while (uVar12 == uVar15);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar2);
  }
  return (ulong)uVar2;
}

