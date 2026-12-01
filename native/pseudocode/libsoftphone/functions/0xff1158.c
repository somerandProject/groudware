// rea decompile_all
// name: FUN_00ff1158
// address: 0xff1158
// body: available
// range: 0xff1158-0xff158f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ff1158(uint *param_1,byte *param_2,long param_3)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  void *__s;
  long lVar7;
  code *pcVar8;
  uint *puVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  ulong uVar16;
  long lVar17;
  uint local_34;
  
  plVar6 = (long *)FUN_00ff0b20(param_1,param_2,&local_34);
  if (plVar6 != (long *)0x0) {
    lVar17 = plVar6[2];
    if (param_3 != 0) {
      plVar6[2] = param_3;
      plVar6[3] = (long)param_2;
      return lVar17;
    }
    lVar7 = *plVar6;
    plVar12 = (long *)plVar6[1];
    if (plVar12 == (long *)0x0) {
      *(long *)(param_1 + 2) = lVar7;
    }
    else {
      *plVar12 = lVar7;
      lVar7 = *plVar6;
    }
    if (lVar7 != 0) {
      *(long **)(lVar7 + 8) = plVar12;
    }
    lVar10 = *(long *)(param_1 + 4);
    if (lVar10 != 0) {
      plVar12 = (long *)(lVar10 + (ulong)local_34 * 0x10 + 8);
      if ((long *)*plVar12 == plVar6) {
        *plVar12 = lVar7;
      }
      lVar7 = (ulong)local_34 * 0x10;
      *(int *)(lVar10 + lVar7) = *(int *)(lVar10 + lVar7) + -1;
    }
    if (DAT_0141bbd8 == 0) {
      pcVar8 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar5 = (*DAT_0141bc18)(plVar6);
      DAT_0146b520 = DAT_0146b520 - iVar5;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar6);
      if (DAT_0146b5c8 == (long *)0x0) goto LAB_00ff1388;
      plVar6 = DAT_0146b5c8;
      pcVar8 = DAT_0141bc70;
    }
    (*pcVar8)(plVar6);
LAB_00ff1388:
    uVar11 = param_1[1];
    param_1[1] = uVar11 - 1;
    if (uVar11 - 1 == 0) {
      FUN_00fea52c(param_1);
      return lVar17;
    }
    return lVar17;
  }
  if (param_3 == 0) {
    return 0;
  }
  plVar6 = (long *)FUN_00fafe64(0x20);
  if (plVar6 == (long *)0x0) {
    return param_3;
  }
  uVar11 = param_1[1];
  plVar6[2] = param_3;
  plVar6[3] = (long)param_2;
  uVar11 = uVar11 + 1;
  param_1[1] = uVar11;
  if ((9 < uVar11) && (*param_1 * 2 < uVar11)) {
    uVar11 = uVar11 * 2;
    if (0x3f < uVar11) {
      uVar11 = 0x40;
    }
    if (uVar11 != *param_1) {
      if (DAT_0146b9d0 != (code *)0x0) {
        (*DAT_0146b9d0)();
      }
      __s = (void *)FUN_00fafe64(uVar11 << 4);
      if (DAT_0146b9d8 != (code *)0x0) {
        (*DAT_0146b9d8)();
      }
      if (__s != (void *)0x0) {
        plVar12 = *(long **)(param_1 + 4);
        if (plVar12 != (long *)0x0) {
          if (DAT_0141bbd8 == 0) {
            pcVar8 = DAT_0141bc08;
          }
          else {
            if (DAT_0146b5c8 != (long *)0x0) {
              (*DAT_0141bc60)();
            }
            iVar5 = (*DAT_0141bc18)(plVar12);
            DAT_0146b520 = DAT_0146b520 - iVar5;
            DAT_0146b568 = DAT_0146b568 + -1;
            (*DAT_0141bc08)(plVar12);
            if (DAT_0146b5c8 == (long *)0x0) goto LAB_00ff13b4;
            plVar12 = DAT_0146b5c8;
            pcVar8 = DAT_0141bc70;
          }
          (*pcVar8)(plVar12);
        }
LAB_00ff13b4:
        *(void **)(param_1 + 4) = __s;
        iVar5 = (*DAT_0141bc18)(__s);
        uVar11 = iVar5 >> 4;
        *param_1 = uVar11;
        memset(__s,0,(ulong)uVar11 << 4);
        puVar9 = param_1 + 2;
        puVar9[0] = 0;
        puVar9[1] = 0;
        plVar12 = (long *)*(long *)puVar9;
        while (plVar12 != (long *)0x0) {
          pbVar15 = (byte *)plVar12[3];
          bVar3 = *pbVar15;
          if (bVar3 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            do {
              uVar16 = (ulong)bVar3;
              pbVar15 = pbVar15 + 1;
              bVar3 = *pbVar15;
              uVar13 = uVar13 ^ uVar13 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar16];
            } while (bVar3 != 0);
          }
          uVar4 = 0;
          if (uVar11 != 0) {
            uVar4 = uVar13 / uVar11;
          }
          uVar16 = (ulong)(uVar13 - uVar4 * uVar11);
          lVar17 = *plVar12;
          piVar1 = (int *)((long)__s + uVar16 * 0x10);
          if (*piVar1 == 0) {
            *piVar1 = 1;
            *(long **)((long)__s + uVar16 * 0x10 + 8) = plVar12;
LAB_00ff149c:
            lVar7 = *(long *)puVar9;
            *plVar12 = lVar7;
            if (lVar7 != 0) {
              *(long **)(lVar7 + 8) = plVar12;
            }
            plVar12[1] = 0;
            puVar14 = puVar9;
          }
          else {
            lVar7 = *(long *)((long)__s + uVar16 * 0x10 + 8);
            *piVar1 = *piVar1 + 1;
            *(long **)((long)__s + uVar16 * 0x10 + 8) = plVar12;
            if (lVar7 == 0) goto LAB_00ff149c;
            *plVar12 = lVar7;
            puVar14 = (uint *)(lVar7 + 8);
            plVar12[1] = *(undefined8 *)puVar14;
            puVar2 = puVar9;
            if (*(uint **)puVar14 != (uint *)0x0) {
              puVar2 = *(uint **)puVar14;
            }
            *(long **)puVar2 = plVar12;
          }
          *(long **)puVar14 = plVar12;
          plVar12 = (long *)lVar17;
        }
        bVar3 = *param_2;
        if (bVar3 == 0) {
          local_34 = 0;
        }
        else {
          local_34 = 0;
          do {
            uVar16 = (ulong)bVar3;
            param_2 = param_2 + 1;
            bVar3 = *param_2;
            local_34 = local_34 ^ local_34 << 3 ^ (uint)(byte)(&DAT_002fed8a)[uVar16];
          } while (bVar3 != 0);
        }
        uVar11 = *param_1;
        uVar13 = 0;
        if (uVar11 != 0) {
          uVar13 = local_34 / uVar11;
        }
        local_34 = local_34 - uVar13 * uVar11;
      }
    }
  }
  if (*(long *)(param_1 + 4) != 0) {
    piVar1 = (int *)(*(long *)(param_1 + 4) + (ulong)local_34 * 0x10);
    if (*piVar1 == 0) {
      *(long **)(piVar1 + 2) = plVar6;
      *piVar1 = 1;
    }
    else {
      lVar17 = *(long *)(piVar1 + 2);
      *(long **)(piVar1 + 2) = plVar6;
      *piVar1 = *piVar1 + 1;
      if (lVar17 != 0) {
        *plVar6 = lVar17;
        puVar9 = (uint *)(lVar17 + 8);
        plVar6[1] = *(long *)puVar9;
        puVar14 = param_1 + 2;
        if (*(uint **)puVar9 != (uint *)0x0) {
          puVar14 = *(uint **)puVar9;
        }
        *(long **)puVar14 = plVar6;
        goto LAB_00ff156c;
      }
    }
  }
  puVar9 = param_1 + 2;
  lVar17 = *(long *)puVar9;
  *plVar6 = lVar17;
  if (lVar17 != 0) {
    *(long **)(lVar17 + 8) = plVar6;
  }
  plVar6[1] = 0;
LAB_00ff156c:
  *(long **)puVar9 = plVar6;
  return 0;
}

