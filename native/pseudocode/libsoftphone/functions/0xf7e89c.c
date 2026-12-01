// rea decompile_all
// name: FUN_00f7e89c
// address: 0xf7e89c
// body: available
// range: 0xf7e89c-0xf7f6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f7e89c(long *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  void *__s;
  size_t __n;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  
  if (param_1 == (long *)0x0) {
    return 0xfffffffe;
  }
  if (4 < param_2) {
    return 0xfffffffe;
  }
  plVar19 = (long *)param_1[7];
  if (plVar19 == (long *)0x0) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && ((int)param_1[1] != 0)))) ||
     ((iVar8 = (int)plVar19[1], param_2 != 4 && (iVar8 == 0x29a)))) {
    uVar18 = 0xfffffffe;
    pcVar12 = "stream error";
    goto LAB_00f7ea90;
  }
  if ((int)param_1[4] == 0) {
LAB_00f7f3f8:
    uVar18 = 0xfffffffb;
    pcVar12 = "buffer error";
LAB_00f7ea90:
    param_1[6] = (long)pcVar12;
    return uVar18;
  }
  lVar15 = plVar19[8];
  *plVar19 = (long)param_1;
  *(uint *)(plVar19 + 8) = param_2;
  if (iVar8 == 0x2a) {
    if (*(int *)((long)plVar19 + 0x2c) != 2) {
      if (((int)plVar19[0x17] < 2) && (iVar8 = *(int *)((long)plVar19 + 0xb4), 1 < iVar8)) {
        if (iVar8 < 6) {
          uVar5 = 0x40;
        }
        else {
          uVar5 = 0x80;
          if (iVar8 != 6) {
            uVar5 = 0xc0;
          }
        }
      }
      else {
        uVar5 = 0;
      }
      uVar5 = uVar5 | (int)plVar19[9] * 0x1000 - 0x7800U;
      *(undefined4 *)(plVar19 + 1) = 0x71;
      uVar14 = *(uint *)(plVar19 + 5);
      if (*(int *)((long)plVar19 + 0x9c) != 0) {
        uVar5 = uVar5 | 0x20;
      }
      *(uint *)(plVar19 + 5) = uVar14 + 1;
      *(char *)(plVar19[2] + (ulong)uVar14) = (char)(uVar5 >> 8);
      uVar14 = *(uint *)(plVar19 + 5);
      *(uint *)(plVar19 + 5) = uVar14 + 1;
      *(byte *)(plVar19[2] + (ulong)uVar14) =
           ((byte)uVar5 + (char)(uVar5 / 0x1f) * -0x1f | (byte)uVar5) ^ 0x1f;
      if (*(int *)((long)plVar19 + 0x9c) != 0) {
        lVar6 = param_1[0xc];
        uVar5 = *(uint *)(plVar19 + 5);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar6 >> 0x18);
        uVar5 = *(uint *)(plVar19 + 5);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar6 >> 0x10);
        lVar6 = param_1[0xc];
        uVar5 = *(uint *)(plVar19 + 5);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar6 >> 8);
        uVar5 = *(uint *)(plVar19 + 5);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)lVar6;
      }
      lVar6 = FUN_00f80ae8(0,0,0);
      param_1[0xc] = lVar6;
      iVar8 = (int)plVar19[1];
      goto LAB_00f7ebc8;
    }
    lVar6 = FUN_00f80e28(0,0,0);
    param_1[0xc] = lVar6;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0x1f;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0x8b;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 8;
    piVar9 = (int *)plVar19[6];
    if (piVar9 != (int *)0x0) {
      iVar8 = *piVar9;
      iVar1 = piVar9[0x11];
      uVar5 = *(uint *)(plVar19 + 5);
      lVar16 = *(long *)(piVar9 + 6);
      lVar17 = *(long *)(piVar9 + 10);
      lVar6 = *(long *)(piVar9 + 0xe);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(char *)(plVar19[2] + (ulong)uVar5) =
           iVar8 != 0 | (iVar1 != 0) << 1 | (lVar16 != 0) << 2 | (lVar17 != 0) << 3 |
           (lVar6 != 0) << 4;
      uVar5 = *(uint *)(plVar19 + 5);
      uVar10 = *(undefined8 *)(plVar19[6] + 8);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(char *)(plVar19[2] + (ulong)uVar5) = (char)uVar10;
      uVar5 = *(uint *)(plVar19 + 5);
      uVar10 = *(undefined8 *)(plVar19[6] + 8);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)uVar10 >> 8);
      uVar5 = *(uint *)(plVar19 + 5);
      uVar10 = *(undefined8 *)(plVar19[6] + 8);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)uVar10 >> 0x10);
      uVar5 = *(uint *)(plVar19 + 5);
      uVar10 = *(undefined8 *)(plVar19[6] + 8);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)uVar10 >> 0x18);
      if (*(int *)((long)plVar19 + 0xb4) == 9) {
        uVar7 = 2;
      }
      else {
        uVar7 = 4;
        if ((int)plVar19[0x17] < 2 && 1 < *(int *)((long)plVar19 + 0xb4)) {
          uVar7 = 0;
        }
      }
      uVar5 = *(uint *)(plVar19 + 5);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(undefined1 *)(plVar19[2] + (ulong)uVar5) = uVar7;
      uVar5 = *(uint *)(plVar19 + 5);
      uVar2 = *(undefined4 *)(plVar19[6] + 0x14);
      *(uint *)(plVar19 + 5) = uVar5 + 1;
      *(char *)(plVar19[2] + (ulong)uVar5) = (char)uVar2;
      lVar6 = plVar19[6];
      if (*(long *)(lVar6 + 0x18) != 0) {
        uVar5 = *(uint *)(plVar19 + 5);
        uVar2 = *(undefined4 *)(lVar6 + 0x20);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)uVar2;
        uVar5 = *(uint *)(plVar19 + 5);
        uVar2 = *(undefined4 *)(plVar19[6] + 0x20);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)((uint)uVar2 >> 8);
        lVar6 = plVar19[6];
      }
      if (*(int *)(lVar6 + 0x44) != 0) {
        lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2],(int)plVar19[5]);
        param_1[0xc] = lVar6;
      }
      *(undefined4 *)(plVar19 + 7) = 0;
      *(undefined4 *)(plVar19 + 1) = 0x45;
      goto LAB_00f7ed00;
    }
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 0;
    if (*(int *)((long)plVar19 + 0xb4) == 9) {
      uVar7 = 2;
    }
    else {
      uVar7 = 4;
      if ((int)plVar19[0x17] < 2 && 1 < *(int *)((long)plVar19 + 0xb4)) {
        uVar7 = 0;
      }
    }
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = uVar7;
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(undefined1 *)(plVar19[2] + (ulong)uVar5) = 3;
    *(undefined4 *)(plVar19 + 1) = 0x71;
    if ((int)plVar19[5] == 0) goto LAB_00f7f3e0;
LAB_00f7f264:
    uVar14 = *(uint *)(param_1 + 4);
    uVar13 = *(uint *)(param_1[7] + 0x28);
    uVar5 = uVar14;
    if (uVar13 <= uVar14) {
      uVar5 = uVar13;
    }
    if (uVar5 != 0) {
      uVar18 = (ulong)uVar5;
      memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
      lVar15 = param_1[7];
      param_1[3] = param_1[3] + uVar18;
      *(ulong *)(lVar15 + 0x20) = *(long *)(lVar15 + 0x20) + uVar18;
      uVar14 = (int)param_1[4] - uVar5;
      param_1[5] = param_1[5] + uVar18;
      *(uint *)(param_1 + 4) = uVar14;
      iVar8 = *(int *)(lVar15 + 0x28) - uVar5;
      *(int *)(lVar15 + 0x28) = iVar8;
      if (iVar8 == 0) {
        *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
      }
    }
    if (uVar14 == 0) goto LAB_00f7f4cc;
  }
  else {
LAB_00f7ebc8:
    if (iVar8 == 0x45) {
LAB_00f7ed00:
      lVar6 = plVar19[6];
      if (*(long *)(lVar6 + 0x18) != 0) {
        uVar5 = *(uint *)(plVar19 + 7);
        uVar14 = *(uint *)(plVar19 + 5);
        if (uVar5 < *(ushort *)(lVar6 + 0x20)) {
          uVar13 = uVar14;
          do {
            uVar18 = (ulong)uVar13;
            if (plVar19[3] == uVar18) {
              if ((uVar14 <= uVar13 && uVar13 - uVar14 != 0) && (*(int *)(lVar6 + 0x44) != 0)) {
                lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2] + (ulong)uVar14,uVar13 - uVar14);
                param_1[0xc] = lVar6;
              }
              uVar14 = *(uint *)(param_1[7] + 0x28);
              uVar5 = *(uint *)(param_1 + 4);
              if (uVar14 <= *(uint *)(param_1 + 4)) {
                uVar5 = uVar14;
              }
              if (uVar5 != 0) {
                uVar18 = (ulong)uVar5;
                memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
                lVar6 = param_1[7];
                param_1[3] = param_1[3] + uVar18;
                *(ulong *)(lVar6 + 0x20) = *(long *)(lVar6 + 0x20) + uVar18;
                param_1[5] = param_1[5] + uVar18;
                *(uint *)(param_1 + 4) = (int)param_1[4] - uVar5;
                iVar8 = *(int *)(lVar6 + 0x28) - uVar5;
                *(int *)(lVar6 + 0x28) = iVar8;
                if (iVar8 == 0) {
                  *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar6 + 0x10);
                }
              }
              uVar14 = *(uint *)(plVar19 + 5);
              uVar18 = (ulong)uVar14;
              lVar6 = plVar19[6];
              if (plVar19[3] == uVar18) break;
              uVar5 = *(uint *)(plVar19 + 7);
              uVar13 = uVar14;
            }
            uVar7 = *(undefined1 *)(*(long *)(lVar6 + 0x18) + (ulong)uVar5);
            *(uint *)(plVar19 + 5) = uVar13 + 1;
            *(undefined1 *)(plVar19[2] + uVar18) = uVar7;
            lVar6 = plVar19[6];
            uVar5 = (int)plVar19[7] + 1;
            *(uint *)(plVar19 + 7) = uVar5;
            if (*(ushort *)(lVar6 + 0x20) <= uVar5) break;
            uVar13 = *(uint *)(plVar19 + 5);
          } while( true );
        }
        if ((*(int *)(lVar6 + 0x44) != 0) &&
           (iVar8 = *(uint *)(plVar19 + 5) - uVar14, uVar14 <= *(uint *)(plVar19 + 5) && iVar8 != 0)
           ) {
          lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2] + (ulong)uVar14,iVar8);
          param_1[0xc] = lVar6;
          lVar6 = plVar19[6];
        }
        if ((int)plVar19[7] != *(int *)(lVar6 + 0x20)) {
          iVar8 = (int)plVar19[1];
          goto LAB_00f7ee88;
        }
        *(undefined4 *)(plVar19 + 7) = 0;
      }
      *(undefined4 *)(plVar19 + 1) = 0x49;
      lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x00f7ee98:
      if (lVar6 != 0) {
        uVar11 = (ulong)*(uint *)(plVar19 + 5);
        uVar18 = uVar11;
        while( true ) {
          uVar5 = (uint)uVar11;
          if (plVar19[3] == uVar11) {
            iVar8 = uVar5 - (uint)uVar18;
            if (((uint)uVar18 <= uVar5 && iVar8 != 0) && (*(int *)(plVar19[6] + 0x44) != 0)) {
              lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2] + uVar18,iVar8);
              param_1[0xc] = lVar6;
            }
            uVar14 = *(uint *)(param_1[7] + 0x28);
            uVar5 = *(uint *)(param_1 + 4);
            if (uVar14 <= *(uint *)(param_1 + 4)) {
              uVar5 = uVar14;
            }
            if (uVar5 != 0) {
              uVar18 = (ulong)uVar5;
              memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
              lVar6 = param_1[7];
              param_1[3] = param_1[3] + uVar18;
              *(ulong *)(lVar6 + 0x20) = *(long *)(lVar6 + 0x20) + uVar18;
              param_1[5] = param_1[5] + uVar18;
              *(uint *)(param_1 + 4) = (int)param_1[4] - uVar5;
              iVar8 = *(int *)(lVar6 + 0x28) - uVar5;
              *(int *)(lVar6 + 0x28) = iVar8;
              if (iVar8 == 0) {
                *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar6 + 0x10);
              }
            }
            uVar5 = *(uint *)(plVar19 + 5);
            uVar18 = (ulong)uVar5;
            if (plVar19[3] == uVar18) {
              bVar4 = true;
              goto LAB_00f7efb0;
            }
            uVar11 = uVar18;
          }
          uVar14 = *(uint *)(plVar19 + 7);
          lVar6 = *(long *)(plVar19[6] + 0x28);
          *(uint *)(plVar19 + 7) = uVar14 + 1;
          cVar3 = *(char *)(lVar6 + (ulong)uVar14);
          *(uint *)(plVar19 + 5) = uVar5 + 1;
          *(char *)(plVar19[2] + uVar11) = cVar3;
          if (cVar3 == '\0') break;
          uVar11 = (ulong)*(uint *)(plVar19 + 5);
        }
        bVar4 = false;
LAB_00f7efb0:
        if ((*(int *)(plVar19[6] + 0x44) != 0) &&
           (iVar8 = *(uint *)(plVar19 + 5) - (uint)uVar18,
           (uint)uVar18 <= *(uint *)(plVar19 + 5) && iVar8 != 0)) {
          lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2] + uVar18,iVar8);
          param_1[0xc] = lVar6;
        }
        if (bVar4) {
          iVar8 = (int)plVar19[1];
          goto LAB_00f7efe4;
        }
        *(undefined4 *)(plVar19 + 7) = 0;
      }
      *(undefined4 *)(plVar19 + 1) = 0x5b;
LAB_00f7effc:
      if (*(long *)(plVar19[6] + 0x38) != 0) {
        uVar11 = (ulong)*(uint *)(plVar19 + 5);
        uVar18 = uVar11;
        while( true ) {
          uVar5 = (uint)uVar11;
          if (plVar19[3] == uVar11) {
            iVar8 = uVar5 - (uint)uVar18;
            if (((uint)uVar18 <= uVar5 && iVar8 != 0) && (*(int *)(plVar19[6] + 0x44) != 0)) {
              lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2] + uVar18,iVar8);
              param_1[0xc] = lVar6;
            }
            uVar14 = *(uint *)(param_1[7] + 0x28);
            uVar5 = *(uint *)(param_1 + 4);
            if (uVar14 <= *(uint *)(param_1 + 4)) {
              uVar5 = uVar14;
            }
            if (uVar5 != 0) {
              uVar18 = (ulong)uVar5;
              memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
              lVar6 = param_1[7];
              param_1[3] = param_1[3] + uVar18;
              *(ulong *)(lVar6 + 0x20) = *(long *)(lVar6 + 0x20) + uVar18;
              param_1[5] = param_1[5] + uVar18;
              *(uint *)(param_1 + 4) = (int)param_1[4] - uVar5;
              iVar8 = *(int *)(lVar6 + 0x28) - uVar5;
              *(int *)(lVar6 + 0x28) = iVar8;
              if (iVar8 == 0) {
                *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar6 + 0x10);
              }
            }
            uVar5 = *(uint *)(plVar19 + 5);
            uVar18 = (ulong)uVar5;
            if (plVar19[3] == uVar18) {
              bVar4 = true;
              goto LAB_00f7f11c;
            }
            uVar11 = uVar18;
          }
          uVar14 = *(uint *)(plVar19 + 7);
          lVar6 = *(long *)(plVar19[6] + 0x38);
          *(uint *)(plVar19 + 7) = uVar14 + 1;
          cVar3 = *(char *)(lVar6 + (ulong)uVar14);
          *(uint *)(plVar19 + 5) = uVar5 + 1;
          *(char *)(plVar19[2] + uVar11) = cVar3;
          if (cVar3 == '\0') break;
          uVar11 = (ulong)*(uint *)(plVar19 + 5);
        }
        bVar4 = false;
LAB_00f7f11c:
        if ((*(int *)(plVar19[6] + 0x44) != 0) &&
           (iVar8 = *(uint *)(plVar19 + 5) - (uint)uVar18,
           (uint)uVar18 <= *(uint *)(plVar19 + 5) && iVar8 != 0)) {
          lVar6 = FUN_00f80e28(param_1[0xc],plVar19[2] + uVar18,iVar8);
          param_1[0xc] = lVar6;
        }
        if (bVar4) {
          iVar8 = (int)plVar19[1];
          goto LAB_00f7f150;
        }
      }
      *(undefined4 *)(plVar19 + 1) = 0x67;
LAB_00f7f164:
      if (*(int *)(plVar19[6] + 0x44) != 0) {
        if ((ulong)plVar19[3] < (ulong)((int)plVar19[5] + 2)) {
          uVar14 = *(uint *)(param_1[7] + 0x28);
          uVar5 = *(uint *)(param_1 + 4);
          if (uVar14 <= *(uint *)(param_1 + 4)) {
            uVar5 = uVar14;
          }
          if (uVar5 != 0) {
            uVar18 = (ulong)uVar5;
            memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
            lVar6 = param_1[7];
            param_1[3] = param_1[3] + uVar18;
            *(ulong *)(lVar6 + 0x20) = *(long *)(lVar6 + 0x20) + uVar18;
            param_1[5] = param_1[5] + uVar18;
            *(uint *)(param_1 + 4) = (int)param_1[4] - uVar5;
            iVar8 = *(int *)(lVar6 + 0x28) - uVar5;
            *(int *)(lVar6 + 0x28) = iVar8;
            if (iVar8 == 0) {
              *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar6 + 0x10);
            }
          }
        }
        uVar5 = *(uint *)(plVar19 + 5);
        if ((ulong)plVar19[3] < (ulong)(uVar5 + 2)) goto LAB_00f7f25c;
        lVar6 = param_1[0xc];
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)lVar6;
        lVar6 = param_1[0xc];
        uVar5 = *(uint *)(plVar19 + 5);
        *(uint *)(plVar19 + 5) = uVar5 + 1;
        *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar6 >> 8);
        lVar6 = FUN_00f80e28(0,0,0);
        param_1[0xc] = lVar6;
      }
      *(undefined4 *)(plVar19 + 1) = 0x71;
    }
    else {
LAB_00f7ee88:
      if (iVar8 == 0x49) {
        lVar6 = *(long *)(plVar19[6] + 0x28);
        goto joined_r0x00f7ee98;
      }
LAB_00f7efe4:
      if (iVar8 == 0x5b) goto LAB_00f7effc;
LAB_00f7f150:
      if (iVar8 == 0x67) goto LAB_00f7f164;
    }
LAB_00f7f25c:
    if ((int)plVar19[5] != 0) goto LAB_00f7f264;
LAB_00f7f3e0:
    if (((param_2 != 4) && ((int)param_2 <= (int)lVar15)) && ((int)param_1[1] == 0))
    goto LAB_00f7f3f8;
  }
  if ((int)plVar19[1] == 0x29a) {
    if ((int)param_1[1] != 0) goto LAB_00f7f3f8;
LAB_00f7f2fc:
    if ((param_2 == 0 || (int)plVar19[1] == 0x29a) && (*(int *)((long)plVar19 + 0xa4) == 0))
    goto LAB_00f7f4bc;
  }
  else if ((int)param_1[1] == 0) goto LAB_00f7f2fc;
  uVar5 = (*(code *)(&PTR_FUN_013ef8f8)[(long)*(int *)((long)plVar19 + 0xb4) * 2])(plVar19,param_2);
  if ((uVar5 | 1) == 3) {
    *(undefined4 *)(plVar19 + 1) = 0x29a;
  }
  if ((uVar5 & 0xfffffffd) == 0) {
    if ((int)param_1[4] != 0) {
      return 0;
    }
LAB_00f7f4cc:
    *(undefined4 *)(plVar19 + 8) = 0xffffffff;
    return 0;
  }
  if (uVar5 == 1) {
    if (param_2 == 1) {
      FUN_00f83bec();
    }
    else {
      FUN_00f83a8c(plVar19,0,0,0);
      if (param_2 == 3) {
        __s = (void *)plVar19[0xd];
        __n = (ulong)(*(int *)((long)plVar19 + 0x74) - 1) * 2;
        *(undefined2 *)((long)__s + __n) = 0;
        memset(__s,0,__n);
      }
    }
    uVar14 = *(uint *)(param_1 + 4);
    uVar13 = *(uint *)(param_1[7] + 0x28);
    uVar5 = uVar14;
    if (uVar13 <= uVar14) {
      uVar5 = uVar13;
    }
    if (uVar5 != 0) {
      uVar18 = (ulong)uVar5;
      memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
      lVar15 = param_1[7];
      param_1[3] = param_1[3] + uVar18;
      *(ulong *)(lVar15 + 0x20) = *(long *)(lVar15 + 0x20) + uVar18;
      uVar14 = (int)param_1[4] - uVar5;
      param_1[5] = param_1[5] + uVar18;
      *(uint *)(param_1 + 4) = uVar14;
      iVar8 = *(int *)(lVar15 + 0x28) - uVar5;
      *(int *)(lVar15 + 0x28) = iVar8;
      if (iVar8 == 0) {
        *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
      }
    }
    if (uVar14 == 0) goto LAB_00f7f4cc;
  }
LAB_00f7f4bc:
  if (param_2 != 4) {
    return 0;
  }
  if (*(int *)((long)plVar19 + 0x2c) < 1) {
    return 1;
  }
  lVar15 = param_1[0xc];
  if (*(int *)((long)plVar19 + 0x2c) == 2) {
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)lVar15;
    lVar15 = param_1[0xc];
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 8);
    lVar15 = param_1[0xc];
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 0x10);
    lVar15 = param_1[0xc];
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 0x18);
    uVar5 = *(uint *)(plVar19 + 5);
    lVar15 = param_1[2];
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)lVar15;
    lVar15 = param_1[2];
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 8);
    lVar15 = param_1[2];
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 0x10);
    uVar18 = (ulong)param_1[2] >> 0x18;
  }
  else {
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 0x18);
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)((ulong)lVar15 >> 0x10);
    uVar18 = param_1[0xc];
    uVar5 = *(uint *)(plVar19 + 5);
    *(uint *)(plVar19 + 5) = uVar5 + 1;
    *(char *)(plVar19[2] + (ulong)uVar5) = (char)(uVar18 >> 8);
  }
  uVar5 = *(uint *)(plVar19 + 5);
  *(uint *)(plVar19 + 5) = uVar5 + 1;
  *(char *)(plVar19[2] + (ulong)uVar5) = (char)uVar18;
  uVar14 = *(uint *)(param_1[7] + 0x28);
  uVar5 = *(uint *)(param_1 + 4);
  if (uVar14 <= *(uint *)(param_1 + 4)) {
    uVar5 = uVar14;
  }
  if (uVar5 != 0) {
    uVar18 = (ulong)uVar5;
    memcpy((void *)param_1[3],*(void **)(param_1[7] + 0x20),uVar18);
    lVar15 = param_1[7];
    param_1[3] = param_1[3] + uVar18;
    *(ulong *)(lVar15 + 0x20) = *(long *)(lVar15 + 0x20) + uVar18;
    param_1[5] = param_1[5] + uVar18;
    *(uint *)(param_1 + 4) = (int)param_1[4] - uVar5;
    iVar8 = *(int *)(lVar15 + 0x28) - uVar5;
    *(int *)(lVar15 + 0x28) = iVar8;
    if (iVar8 == 0) {
      *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar15 + 0x10);
    }
  }
  if (0 < *(int *)((long)plVar19 + 0x2c)) {
    *(int *)((long)plVar19 + 0x2c) = -*(int *)((long)plVar19 + 0x2c);
  }
  return (ulong)((int)plVar19[5] == 0);
}

