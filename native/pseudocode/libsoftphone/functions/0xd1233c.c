// rea decompile_all
// name: FUN_00d1233c
// address: 0xd1233c
// body: available
// range: 0xd1233c-0xd12933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d1233c(long param_1,long *param_2,undefined4 *param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  int *local_80;
  undefined4 local_78;
  int *local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  long local_50;
  int local_48;
  
  *param_3 = 0;
  if ((int)param_2[1] - 0x58U < 0x12d) {
    lVar17 = *param_2;
    if (((*(byte *)(lVar17 + 0xc) - 0x30 < 10) && (*(char *)(lVar17 + 0xd) == '.')) &&
       (*(byte *)(lVar17 + 0xe) - 0x30 < 10)) {
      uVar8 = (uint)*(byte *)(lVar17 + 0xe) + (uint)*(byte *)(lVar17 + 0xc) * 10;
      if (uVar8 == 0x21b) {
        local_60 = param_1 + 0x720;
        local_50 = lVar17 + 0x10;
        local_48 = (int)param_2[1] + -0x10;
        local_58 = 0x10;
        FUN_0070e68c(&local_60,&local_50);
        local_60 = param_1 + 0x790;
        local_50 = lVar17 + 0x20;
        local_58 = 0x20;
        local_48 = 0x20;
        FUN_0070e68c(&local_60,&local_50);
        local_60 = param_1 + 0x7b0;
        local_50 = lVar17 + 0x40;
        local_58 = 0xc;
        local_48 = 0xc;
        FUN_0070e68c(&local_60,&local_50);
        bVar3 = *(byte *)(lVar17 + 0x4c);
        bVar4 = *(byte *)(lVar17 + 0x4e);
        bVar5 = *(byte *)(lVar17 + 0x4f);
        uVar10 = (ulong)*(byte *)(lVar17 + 0x4d) & 0xf;
        uVar8 = bVar4 & 0xf;
        *(byte *)(param_1 + 0x7bc) = bVar3 >> 6 & 1;
        *(byte *)(param_1 + 0x7bd) = bVar3 >> 5 & 1;
        uVar6 = (uint)(bVar5 >> 4);
        uVar2 = bVar5 & 0xf;
        *(byte *)(param_1 + 0x7be) = bVar3 >> 4 & 1;
        *(uint *)(param_1 + 0x808) = (uint)(bVar4 >> 4);
        iVar9 = (int)uVar10;
        *(int *)(param_1 + 0x7c8) = iVar9;
        *(uint *)(param_1 + 0x848) = uVar8;
        *(uint *)(param_1 + 0x888) = uVar6;
        *(uint *)(param_1 + 0x8c8) = uVar2;
        if (((uint)(bVar4 >> 4) + iVar9 + uVar8 + uVar6 + uVar2) * 4 + 0x58 != (int)param_2[1]) {
          *param_3 = 0x10;
          return 0;
        }
        piVar16 = (int *)(lVar17 + 0x50);
        piVar15 = piVar16;
        if (iVar9 != 0) {
          piVar15 = (int *)(lVar17 + (ulong)(iVar9 - 1) * 4 + 0x54);
          puVar11 = (undefined4 *)(param_1 + 0x7cc);
          do {
            if (*piVar16 == 0x36353253) {
              uVar14 = 1;
            }
            else if (*piVar16 == 0x34383353) {
              uVar14 = 2;
            }
            else if (*piVar16 == 0x3635324e) {
              uVar14 = 3;
            }
            else {
              if (*piVar16 != 0x3438334e) goto LAB_00d126e0;
              uVar14 = 4;
            }
            piVar16 = piVar16 + 1;
            uVar10 = uVar10 - 1;
            *puVar11 = uVar14;
            puVar11 = puVar11 + 1;
          } while (uVar10 != 0);
        }
        if (0xf < bVar4) {
          uVar10 = 0;
          lVar17 = param_1 + 0x80c;
          do {
            local_68 = 4;
            local_70 = piVar15;
            uVar7 = FUN_00d13394(lVar17,&local_70);
            if ((uVar7 & 1) == 0) goto LAB_00d126e0;
            uVar10 = uVar10 + 1;
            piVar15 = piVar15 + 1;
            lVar17 = lVar17 + 4;
          } while (uVar10 != *(uint *)(param_1 + 0x808));
          uVar8 = *(uint *)(param_1 + 0x848);
        }
        piVar16 = piVar15;
        if (uVar8 != 0) {
          uVar10 = (ulong)uVar8;
          piVar16 = piVar15 + (ulong)(uVar8 - 1) + 1;
          puVar11 = (undefined4 *)(param_1 + 0x84c);
          do {
            if (*piVar15 == 0x32335348) {
              uVar14 = 1;
            }
            else if (*piVar15 == 0x30385348) {
              uVar14 = 2;
            }
            else if (*piVar15 == 0x32334b53) {
              uVar14 = 3;
            }
            else {
              if (*piVar15 != 0x34364b53) goto LAB_00d126e0;
              uVar14 = 4;
            }
            piVar15 = piVar15 + 1;
            uVar10 = uVar10 - 1;
            *puVar11 = uVar14;
            puVar11 = puVar11 + 1;
          } while (uVar10 != 0);
        }
        if (*(int *)(param_1 + 0x888) == 0) {
          uVar8 = 0;
        }
        else {
          uVar10 = 0;
          lVar17 = param_1 + 0x88c;
          do {
            local_78 = 4;
            local_80 = piVar16;
            uVar7 = FUN_00d13474(lVar17,&local_80);
            if ((uVar7 & 1) == 0) goto LAB_00d126e0;
            uVar8 = *(uint *)(param_1 + 0x888);
            uVar10 = uVar10 + 1;
            piVar16 = piVar16 + 1;
            lVar17 = lVar17 + 4;
          } while (uVar10 != uVar8);
        }
        uVar2 = *(uint *)(param_1 + 0x8c8);
        uVar10 = (ulong)uVar2;
        if (uVar2 != 0) {
          puVar11 = (undefined4 *)(param_1 + 0x8cc);
          do {
            if (*piVar16 == 0x20323342) {
              uVar14 = 1;
            }
            else {
              if (*piVar16 != 0x36353242) goto LAB_00d126e0;
              uVar14 = 2;
            }
            piVar16 = piVar16 + 1;
            uVar10 = uVar10 - 1;
            *puVar11 = uVar14;
            puVar11 = puVar11 + 1;
          } while (uVar10 != 0);
        }
        iVar9 = *(int *)(param_1 + 0x7c8);
        lVar12 = (long)iVar9;
        lVar13 = 0;
        lVar17 = (long)(int)uVar2;
        do {
          if (-lVar13 == lVar12) {
            if (0xe < iVar9) goto LAB_00d12760;
            goto LAB_00d1274c;
          }
          lVar1 = lVar13 * 4;
          lVar13 = lVar13 + -1;
        } while (*(int *)(param_1 + lVar12 * 4 + 0x7c8 + lVar1) != 1);
        if ((iVar9 < 0xf) && ((int)lVar13 == 0)) {
LAB_00d1274c:
          *(int *)(param_1 + 0x7c8) = iVar9 + 1;
          *(undefined4 *)(param_1 + lVar12 * 4 + 0x7cc) = 1;
        }
LAB_00d12760:
        iVar9 = *(int *)(param_1 + 0x808);
        lVar12 = (long)iVar9;
        lVar13 = 0;
        do {
          if (-lVar13 == lVar12) {
            if (0xe < iVar9) goto LAB_00d127b8;
            goto LAB_00d127a4;
          }
          lVar1 = lVar13 * 4;
          lVar13 = lVar13 + -1;
        } while (*(int *)(param_1 + lVar12 * 4 + 0x808 + lVar1) != 1);
        if ((iVar9 < 0xf) && ((int)lVar13 == 0)) {
LAB_00d127a4:
          *(int *)(param_1 + 0x808) = iVar9 + 1;
          *(undefined4 *)(param_1 + lVar12 * 4 + 0x80c) = 1;
        }
LAB_00d127b8:
        iVar9 = *(int *)(param_1 + 0x848);
        if (*(char *)(param_1 + 0x45) == '\0') {
          lVar13 = 0;
          lVar12 = (long)iVar9;
          do {
            if (-lVar13 == lVar12) {
              if (0xe < iVar9) goto LAB_00d12814;
              goto LAB_00d12800;
            }
            lVar1 = lVar13 * 4;
            lVar13 = lVar13 + -1;
          } while (*(int *)(param_1 + lVar12 * 4 + 0x848 + lVar1) != 2);
          if ((iVar9 < 0xf) && ((int)lVar13 == 0)) {
LAB_00d12800:
            iVar9 = iVar9 + 1;
            *(int *)(param_1 + 0x848) = iVar9;
            *(undefined4 *)(param_1 + lVar12 * 4 + 0x84c) = 2;
          }
        }
LAB_00d12814:
        lVar12 = 0;
        do {
          if (-lVar12 == (long)iVar9) {
            if (0xe < iVar9) goto LAB_00d1286c;
            goto LAB_00d12858;
          }
          lVar13 = lVar12 * 4;
          lVar12 = lVar12 + -1;
        } while (*(int *)(param_1 + (long)iVar9 * 4 + 0x848 + lVar13) != 1);
        if ((iVar9 < 0xf) && ((int)lVar12 == 0)) {
LAB_00d12858:
          *(int *)(param_1 + 0x848) = iVar9 + 1;
          *(undefined4 *)(param_1 + (long)iVar9 * 4 + 0x84c) = 1;
        }
LAB_00d1286c:
        lVar12 = 0;
        do {
          if (-lVar12 == (long)(int)uVar8) {
            if (0xe < (int)uVar8) goto LAB_00d128c4;
            goto LAB_00d128b0;
          }
          lVar13 = lVar12 * 4;
          lVar12 = lVar12 + -1;
        } while (*(int *)(param_1 + (long)(int)uVar8 * 4 + 0x888 + lVar13) != 1);
        if (((int)uVar8 < 0xf) && ((int)lVar12 == 0)) {
LAB_00d128b0:
          *(uint *)(param_1 + 0x888) = uVar8 + 1;
          *(undefined4 *)(param_1 + (long)(int)uVar8 * 4 + 0x88c) = 1;
        }
LAB_00d128c4:
        lVar12 = 0;
        do {
          if (-lVar12 == lVar17) {
            if (0xe < (int)uVar2) {
              return 1;
            }
            goto LAB_00d12908;
          }
          lVar13 = lVar12 * 4;
          lVar12 = lVar12 + -1;
        } while (*(int *)(param_1 + lVar17 * 4 + 0x8c8 + lVar13) != 1);
        if (0xe < (int)uVar2) {
          return 1;
        }
        if ((int)lVar12 != 0) {
          return 1;
        }
LAB_00d12908:
        *(uint *)(param_1 + 0x8c8) = uVar2 + 1;
        *(undefined4 *)(param_1 + lVar17 * 4 + 0x8cc) = 1;
        return 1;
      }
      if (0x21b < uVar8) {
        return 0;
      }
      uVar14 = 0x30;
      goto LAB_00d126e4;
    }
  }
LAB_00d126e0:
  uVar14 = 0x10;
LAB_00d126e4:
  *param_3 = uVar14;
  return 0;
}

