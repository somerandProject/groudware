// rea decompile_all
// name: FUN_009cedf4
// address: 0x9cedf4
// body: available
// range: 0x9cedf4-0x9cefef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cedf4(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  byte *local_70;
  int local_68;
  
  local_78 = 6;
  local_80 = "addons";
  lVar7 = FUN_0081a9b4(param_1 + 0x38,&local_80);
  uVar2 = *(uint *)(lVar7 + 0x18);
  if (uVar2 != 0) {
    uVar12 = 0;
    lVar7 = *(long *)(lVar7 + 0x10);
    do {
      lVar11 = *(long *)(lVar7 + uVar12 * 8);
      pbVar16 = *(byte **)(lVar11 + 8);
      lVar15 = lVar11;
      if (*(int *)(pbVar16 + -4) == 0) {
        do {
          if (*(int *)(lVar15 + 0x18) == 0) goto LAB_009cee58;
          lVar15 = **(long **)(lVar15 + 0x10);
          pbVar16 = *(byte **)(lVar15 + 8);
        } while (*(int *)(pbVar16 + -4) == 0);
      }
      if (*pbVar16 - 0x30 < 10) {
        lVar14 = *(long *)(lVar11 + 0x20);
        uVar3 = *(uint *)(lVar11 + 0x28);
        if (uVar3 == 0) {
          uVar13 = 0;
LAB_009ceefc:
          if (((uint)uVar13 == uVar3) || (*(long *)(lVar14 + (long)(int)(uint)uVar13 * 8) == 0))
          goto LAB_009cef0c;
        }
        else {
          uVar13 = 0;
          do {
            pvVar8 = (void *)**(undefined8 **)(lVar14 + uVar13 * 8);
            iVar4 = *(int *)((long)pvVar8 + -4);
            bVar5 = iVar4 == 7;
            iVar6 = iVar4;
            if (6 < iVar4) {
              iVar6 = 7;
            }
            if (iVar6 != 0) {
              iVar6 = memcmp(pvVar8,"enabled",(long)iVar6);
              bVar5 = false;
              if (iVar6 == 0) {
                bVar5 = iVar4 == 7;
              }
            }
            if (bVar5) goto LAB_009ceefc;
            uVar13 = uVar13 + 1;
          } while (uVar3 != uVar13);
LAB_009cef0c:
          local_90 = "enabled";
          local_88 = 7;
          lVar11 = FUN_008ad5b4((long *)(lVar11 + 0x20),&local_90);
          local_68 = 1;
          local_70 = pbVar16;
          uVar9 = FUN_0121b4a8(&local_70);
          lVar14 = *(long *)(lVar11 + 8);
          *(undefined8 *)(lVar11 + 8) = uVar9;
          if (*(int *)(lVar14 + -4) != 0) {
            pvVar8 = (void *)(lVar14 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
            if (iVar6 == 1) {
              operator_delete__(pvVar8);
            }
          }
        }
        puVar10 = *(undefined4 **)(lVar15 + 8);
        puVar1 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar1 = puVar10;
        }
        local_70 = (byte *)((long)puVar1 + 1);
        local_68 = puVar10[-1] + -1;
        uVar9 = FUN_0121b4a8(&local_70);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar9;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar8 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar6 == 1) {
            operator_delete__(pvVar8);
          }
        }
      }
LAB_009cee58:
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar2);
  }
  return;
}

