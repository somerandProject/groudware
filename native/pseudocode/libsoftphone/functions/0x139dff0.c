// rea decompile_all
// name: FUN_0139dff0
// address: 0x139dff0
// body: available
// range: 0x139dff0-0x139e39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0139dff0(long param_1,long *param_2,long *param_3,int param_4,uint param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char *__s1;
  undefined8 *puVar10;
  undefined4 uVar11;
  
  lVar6 = param_2[2];
  if ((param_5 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar6 + 8)) {
      if (*(long *)(param_1 + 8) != *(long *)(*param_2 + 8)) {
LAB_0139e0d0:
        uVar7 = *(ulong *)(param_1 + 0x20);
        uVar1 = *(uint *)(param_1 + 0x14);
        lVar6 = (long)uVar7 >> 8;
        if ((uVar7 & 1) != 0) {
          lVar6 = *(long *)(*param_3 + lVar6);
        }
        iVar5 = 2;
        if ((uVar7 & 2) != 0) {
          iVar5 = param_4;
        }
        (**(code **)(**(long **)(param_1 + 0x18) + 0x30))
                  (*(long **)(param_1 + 0x18),param_2,(long)param_3 + lVar6,iVar5,param_5 & 1);
        if (uVar1 < 2) {
          return;
        }
        puVar10 = (undefined8 *)(param_1 + (ulong)uVar1 * 0x10 + 0x18);
        puVar9 = (undefined8 *)(param_1 + 0x28);
        if (((*(uint *)(param_1 + 0x10) >> 1 & 1) != 0) || (*(int *)((long)param_2 + 0x3c) == 1)) {
          do {
            if (*(char *)((long)param_2 + 0x4e) != '\0') {
              return;
            }
            uVar7 = puVar9[1];
            lVar6 = (long)uVar7 >> 8;
            if ((uVar7 & 1) != 0) {
              lVar6 = *(long *)(*param_3 + lVar6);
            }
            puVar8 = puVar9 + 2;
            iVar5 = 2;
            if ((uVar7 & 2) != 0) {
              iVar5 = param_4;
            }
            (**(code **)(*(long *)*puVar9 + 0x30))
                      ((long *)*puVar9,param_2,(long)param_3 + lVar6,iVar5,param_5 & 1);
            puVar9 = puVar8;
          } while (puVar8 < puVar10);
          return;
        }
        if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
          while( true ) {
            if (*(char *)((long)param_2 + 0x4e) != '\0') {
              return;
            }
            if (*(int *)((long)param_2 + 0x3c) == 1) break;
            uVar7 = puVar9[1];
            lVar6 = (long)uVar7 >> 8;
            if ((uVar7 & 1) != 0) {
              lVar6 = *(long *)(*param_3 + lVar6);
            }
            puVar8 = puVar9 + 2;
            iVar5 = 2;
            if ((uVar7 & 2) != 0) {
              iVar5 = param_4;
            }
            (**(code **)(*(long *)*puVar9 + 0x30))
                      ((long *)*puVar9,param_2,(long)param_3 + lVar6,iVar5,param_5 & 1);
            puVar9 = puVar8;
            if (puVar10 <= puVar8) {
              return;
            }
          }
          return;
        }
        while( true ) {
          if (*(char *)((long)param_2 + 0x4e) != '\0') {
            return;
          }
          if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 1)) break;
          uVar7 = puVar9[1];
          lVar6 = (long)uVar7 >> 8;
          if ((uVar7 & 1) != 0) {
            lVar6 = *(long *)(*param_3 + lVar6);
          }
          puVar8 = puVar9 + 2;
          iVar5 = 2;
          if ((uVar7 & 2) != 0) {
            iVar5 = param_4;
          }
          (**(code **)(*(long *)*puVar9 + 0x30))
                    ((long *)*puVar9,param_2,(long)param_3 + lVar6,iVar5,param_5 & 1);
          puVar9 = puVar8;
          if (puVar10 <= puVar8) {
            return;
          }
        }
        return;
      }
LAB_0139e064:
      if (((long *)param_2[4] == param_3) || ((long *)param_2[5] == param_3)) {
        if (param_4 == 1) {
          *(undefined4 *)(param_2 + 7) = 1;
          return;
        }
        return;
      }
      *(int *)(param_2 + 7) = param_4;
      if (*(int *)((long)param_2 + 0x44) != 4) {
        uVar1 = *(uint *)(param_1 + 0x14);
        if (uVar1 == 0) {
          *(undefined4 *)((long)param_2 + 0x44) = 4;
        }
        else {
          bVar2 = false;
          bVar3 = false;
          puVar10 = (undefined8 *)(param_1 + 0x18);
          do {
            *(undefined2 *)((long)param_2 + 0x4c) = 0;
            uVar7 = puVar10[1];
            lVar6 = (long)uVar7 >> 8;
            if ((uVar7 & 1) != 0) {
              lVar6 = *(long *)(*param_3 + lVar6);
            }
            uVar11 = 1;
            if ((uVar7 & 2) == 0) {
              uVar11 = 2;
            }
            (**(code **)(*(long *)*puVar10 + 0x28))
                      ((long *)*puVar10,param_2,param_3,(long)param_3 + lVar6,uVar11,param_5 & 1);
            if (*(char *)((long)param_2 + 0x4e) != '\0') break;
            if (*(char *)((long)param_2 + 0x4d) != '\0') {
              if (*(char *)((long)param_2 + 0x4c) == '\0') {
                bVar4 = bVar2;
                if ((*(byte *)(param_1 + 0x10) & 1) == 0) goto LAB_0139e340;
                bVar3 = true;
              }
              else {
                if ((int)param_2[6] == 1) {
                  bVar4 = true;
                  goto LAB_0139e340;
                }
                bVar3 = true;
                bVar2 = true;
                bVar4 = bVar3;
                if ((*(byte *)(param_1 + 0x10) >> 1 & 1) == 0) goto LAB_0139e340;
              }
            }
            puVar10 = puVar10 + 2;
          } while (puVar10 < (undefined8 *)(param_1 + (ulong)uVar1 * 0x10 + 0x18));
          bVar4 = bVar2;
          if (bVar3) {
LAB_0139e340:
            bVar2 = bVar4;
            uVar11 = 3;
          }
          else {
            uVar11 = 4;
          }
          *(undefined4 *)((long)param_2 + 0x44) = uVar11;
          if (bVar2) {
            return;
          }
        }
      }
      param_2[5] = (long)param_3;
      *(int *)(param_2 + 8) = (int)param_2[8] + 1;
      if (*(int *)((long)param_2 + 0x3c) != 1) {
        return;
      }
      if ((int)param_2[6] == 2) {
        *(undefined1 *)((long)param_2 + 0x4e) = 1;
        return;
      }
      return;
    }
  }
  else if (param_1 != lVar6) {
    __s1 = *(char **)(param_1 + 8);
    iVar5 = strcmp(__s1,*(char **)(lVar6 + 8));
    if (iVar5 != 0) {
      if ((param_1 != *param_2) && (iVar5 = strcmp(__s1,*(char **)(*param_2 + 8)), iVar5 != 0))
      goto LAB_0139e0d0;
      goto LAB_0139e064;
    }
  }
  if (((long *)param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
    *(int *)((long)param_2 + 0x34) = param_4;
  }
  return;
}

