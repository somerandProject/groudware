// rea decompile_all
// name: FUN_0101f4c4
// address: 0x101f4c4
// body: available
// range: 0x101f4c4-0x101fadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101f4c4(long *param_1,undefined1 *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  char cVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  int local_64;
  
  plVar18 = (long *)param_1[2];
  *param_2 = 1;
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar15 = 0;
    plVar12 = *(long **)(param_2 + 0x30);
    local_64 = 0;
    do {
      piVar14 = *(int **)(*plVar12 + 0x20);
      if (piVar14 == (int *)0x0) {
        iVar6 = 0;
        iVar13 = 0;
        if (-1 < *(int *)((long)plVar12 + 0x14)) goto LAB_0101f5a0;
LAB_0101f570:
        uVar5 = 0;
      }
      else {
        iVar6 = *piVar14;
        if (*(int *)((long)param_1 + 0x44) < iVar6) {
          iVar13 = *(int *)((long)param_1 + 0x54) + 1;
          *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + iVar6;
        }
        else {
          iVar13 = (int)param_1[9];
          *(int *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - iVar6;
          *(int *)(param_1 + 9) = iVar13 + iVar6;
        }
        FUN_0100da6c(param_1,piVar14,iVar13,1);
        if (*(int *)((long)plVar12 + 0x14) < 0) goto LAB_0101f570;
LAB_0101f5a0:
        puVar20 = (undefined8 *)plVar18[6];
        uVar5 = *(uint *)(puVar20 + 0xf);
        *(uint *)(puVar20 + 0xf) = uVar5 + 1;
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar16 = *puVar20;
          uVar19 = puVar20[0x10];
          lVar7 = FUN_00fc76fc(uVar16,uVar19,
                               -(ulong)((uVar5 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                               (ulong)(uVar5 << 1 | 1) << 2);
          if (lVar7 == 0) {
            FUN_00faf0e0(uVar16,uVar19);
          }
          puVar20[0x10] = lVar7;
        }
        else {
          lVar7 = puVar20[0x10];
        }
        if (lVar7 != 0) {
          *(undefined4 *)(lVar7 + (long)(int)uVar5 * 4) = 0xffffffff;
        }
        uVar5 = ~uVar5;
        FUN_0102d750(param_1,*(undefined4 *)((long)plVar12 + 0x14),uVar5,1,iVar13);
      }
      if ((*(ushort *)(plVar12[1] + 2) >> 5 & 1) != 0) {
        if (iVar6 < 1) {
LAB_0101f6a4:
          lVar7 = *(long *)(*param_1 + 0x10);
        }
        else {
          puVar20 = *(undefined8 **)(piVar14 + 2);
          iVar4 = 1;
          do {
            lVar7 = FUN_0100d808(param_1,*puVar20);
            if (lVar7 != 0) break;
            bVar1 = iVar4 < iVar6;
            puVar20 = puVar20 + 4;
            iVar4 = iVar4 + 1;
          } while (bVar1);
          if (lVar7 == 0) goto LAB_0101f6a4;
        }
        if (local_64 == 0) {
          if (*(int *)(param_2 + 0x2c) == 0) {
            local_64 = 0;
          }
          else {
            local_64 = *(int *)((long)param_1 + 0x54) + 1;
            *(int *)((long)param_1 + 0x54) = local_64;
          }
        }
        iVar4 = FUN_00ff4408(plVar18,0x24,local_64,0,0);
        if ((plVar18[1] != 0) && (*(char *)(*plVar18 + 0x51) == '\0')) {
          if (iVar4 < 0) {
            iVar4 = *(int *)((long)plVar18 + 0x3c) + -1;
          }
          lVar9 = plVar18[1] + (long)iVar4 * 0x18;
          pcVar10 = (char *)(lVar9 + 1);
          plVar17 = (long *)(lVar9 + 0x10);
          FUN_00fd85b8(*plVar18,(long)*pcVar10,*plVar17);
          *plVar17 = 0;
          if (lVar7 == 0) {
            cVar8 = '\0';
          }
          else {
            cVar8 = -4;
            *plVar17 = lVar7;
          }
          *pcVar10 = cVar8;
        }
      }
      lVar9 = plVar12[1];
      iVar4 = FUN_00ff4408(plVar18,10,0,iVar13,(int)plVar12[2]);
      lVar7 = *plVar18;
      if ((plVar18[1] == 0) || (*(char *)(lVar7 + 0x51) != '\0')) {
        if ((lVar9 != 0) && ((*(ushort *)(lVar9 + 2) >> 4 & 1) != 0)) {
          FUN_00faf0e0(lVar7,lVar9);
        }
        lVar7 = plVar18[1];
      }
      else {
        if (iVar4 < 0) {
          iVar4 = *(int *)((long)plVar18 + 0x3c) + -1;
        }
        lVar11 = plVar18[1] + (long)iVar4 * 0x18;
        pcVar10 = (char *)(lVar11 + 1);
        plVar17 = (long *)(lVar11 + 0x10);
        FUN_00fd85b8(lVar7,(long)*pcVar10,*plVar17);
        *plVar17 = 0;
        if (lVar9 == 0) {
          *pcVar10 = '\0';
        }
        else {
          *plVar17 = lVar9;
          *pcVar10 = -5;
        }
        lVar7 = plVar18[1];
      }
      if (lVar7 != 0) {
        *(char *)(lVar7 + (long)*(int *)((long)plVar18 + 0x3c) * 0x18 + -0x15) = (char)iVar6;
      }
      lVar7 = 0;
      do {
        iVar4 = *(int *)((long)param_1 + lVar7 + 0x94);
        if (iVar13 <= iVar4 && iVar4 < iVar13 + iVar6) {
          if (*(char *)((long)param_1 + lVar7 + 0x8e) != '\0') {
            bVar3 = *(byte *)((long)param_1 + 0x1f);
            if (bVar3 < 8) {
              *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
              *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar4;
            }
            *(undefined1 *)((long)param_1 + lVar7 + 0x8e) = 0;
          }
          *(undefined4 *)((long)param_1 + lVar7 + 0x94) = 0;
        }
        lVar7 = lVar7 + 0x14;
      } while ((int)lVar7 != 200);
      lVar7 = 0;
      do {
        iVar4 = *(int *)((long)param_1 + lVar7 + 0x94);
        if (iVar13 <= iVar4 && iVar4 < iVar13 + iVar6) {
          if (*(char *)((long)param_1 + lVar7 + 0x8e) != '\0') {
            bVar3 = *(byte *)((long)param_1 + 0x1f);
            if (bVar3 < 8) {
              *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
              *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar4;
            }
            *(undefined1 *)((long)param_1 + lVar7 + 0x8e) = 0;
          }
          *(undefined4 *)((long)param_1 + lVar7 + 0x94) = 0;
        }
        lVar7 = lVar7 + 0x14;
      } while ((int)lVar7 != 200);
      if (*(int *)((long)param_1 + 0x44) < iVar6) {
        *(int *)((long)param_1 + 0x44) = iVar6;
        *(int *)(param_1 + 9) = iVar13;
      }
      if (uVar5 != 0) {
        lVar7 = plVar18[6];
        if (((int)uVar5 < 0) && (lVar9 = *(long *)(lVar7 + 0x80), lVar9 != 0)) {
          *(undefined4 *)(lVar9 + (long)(int)~uVar5 * 4) = *(undefined4 *)((long)plVar18 + 0x3c);
        }
        lVar9 = 0;
        *(int *)(lVar7 + 100) = *(int *)((long)plVar18 + 0x3c) + -1;
        do {
          iVar13 = *(int *)((long)param_1 + lVar9 + 0x94);
          if (iVar13 != 0) {
            if (*(char *)((long)param_1 + lVar9 + 0x8e) != '\0') {
              bVar3 = *(byte *)((long)param_1 + 0x1f);
              if (bVar3 < 8) {
                *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
                *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar13;
              }
              *(undefined1 *)((long)param_1 + lVar9 + 0x8e) = 0;
            }
            *(undefined4 *)((long)param_1 + lVar9 + 0x94) = 0;
          }
          lVar9 = lVar9 + 0x14;
        } while ((int)lVar9 != 200);
      }
      iVar15 = iVar15 + 1;
      plVar12 = plVar12 + 3;
    } while (iVar15 < *(int *)(param_2 + 0x38));
    if (local_64 != 0) {
      uVar5 = FUN_00ff4408(plVar18,0x2d,local_64,0,0);
      goto LAB_0101f964;
    }
  }
  uVar5 = 0;
LAB_0101f964:
  lVar7 = 0;
  do {
    iVar15 = *(int *)((long)param_1 + lVar7 + 0x94);
    if (iVar15 != 0) {
      if (*(char *)((long)param_1 + lVar7 + 0x8e) != '\0') {
        bVar3 = *(byte *)((long)param_1 + 0x1f);
        if (bVar3 < 8) {
          *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
          *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar15;
        }
        *(undefined1 *)((long)param_1 + lVar7 + 0x8e) = 0;
      }
      *(undefined4 *)((long)param_1 + lVar7 + 0x94) = 0;
    }
    lVar7 = lVar7 + 0x14;
  } while ((int)lVar7 != 200);
  if (0 < *(int *)(param_2 + 0x2c)) {
    iVar15 = 0;
    puVar20 = (undefined8 *)(*(long *)(param_2 + 0x20) + 0x18);
    do {
      pcVar10 = (char *)*puVar20;
      iVar13 = *(int *)((long)puVar20 + -4);
      if ((pcVar10 == (char *)0x0) || (*pcVar10 != -0x61)) {
        iVar6 = FUN_0100b65c(param_1,pcVar10,iVar13);
        if ((iVar6 != iVar13) && (lVar7 = param_1[2], lVar7 != 0)) {
          uVar16 = 0x22;
          goto LAB_0101f9dc;
        }
      }
      else {
        lVar7 = param_1[2];
        iVar6 = *(int *)(pcVar10 + 0x2c);
        uVar16 = 0x21;
LAB_0101f9dc:
        FUN_00ff4408(lVar7,uVar16,iVar6,iVar13,0);
      }
      iVar15 = iVar15 + 1;
      puVar20 = puVar20 + 4;
    } while (iVar15 < *(int *)(param_2 + 0x2c));
  }
  lVar7 = 0;
  *param_2 = 0;
  do {
    iVar15 = *(int *)((long)param_1 + lVar7 + 0x94);
    if (iVar15 != 0) {
      if (*(char *)((long)param_1 + lVar7 + 0x8e) != '\0') {
        bVar3 = *(byte *)((long)param_1 + 0x1f);
        if (bVar3 < 8) {
          *(byte *)((long)param_1 + 0x1f) = bVar3 + 1;
          *(int *)((long)param_1 + (ulong)bVar3 * 4 + 0x24) = iVar15;
        }
        *(undefined1 *)((long)param_1 + lVar7 + 0x8e) = 0;
      }
      *(undefined4 *)((long)param_1 + lVar7 + 0x94) = 0;
    }
    lVar7 = lVar7 + 0x14;
  } while ((int)lVar7 != 200);
  if (uVar5 != 0) {
    uVar2 = *(uint *)((long)plVar18 + 0x3c);
    if (uVar5 < uVar2) {
      *(uint *)(plVar18[1] + (ulong)uVar5 * 0x18 + 8) = uVar2;
    }
    *(uint *)(plVar18[6] + 100) = uVar2 - 1;
  }
  return;
}

