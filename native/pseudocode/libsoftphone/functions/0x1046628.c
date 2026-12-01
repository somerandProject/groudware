// rea decompile_all
// name: FUN_01046628
// address: 0x1046628
// body: available
// range: 0x1046628-0x1047dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10467fc to 0x1048ec0 FUN_01048ec0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1046b4c to 0x1048d30 FUN_01048d30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01046628(long param_1,long *param_2,long *param_3,int param_4)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  float *pfVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long lVar14;
  double dVar15;
  double dVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long **pplVar27;
  undefined4 *puVar34;
  undefined4 *puVar33;
  undefined4 *puVar32;
  undefined4 *puVar31;
  undefined4 *puVar30;
  undefined4 *puVar29;
  undefined4 *puVar28;
  int iVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  long *plVar39;
  void *pvVar40;
  undefined8 uVar41;
  ulong uVar42;
  float *pfVar43;
  ulong uVar44;
  ulong uVar45;
  double *pdVar46;
  ulong uVar47;
  double *pdVar48;
  code *pcVar49;
  double dVar50;
  ulong uVar51;
  long *plVar52;
  int *piVar53;
  float *pfVar54;
  undefined4 *puVar55;
  float *pfVar56;
  uint uVar57;
  long lVar58;
  long lVar59;
  ulong uVar60;
  long lVar61;
  ulong uVar62;
  undefined8 *puVar63;
  ulong uVar64;
  long lVar65;
  ulong uVar66;
  float *pfVar67;
  bool bVar68;
  ulong uVar69;
  long lVar70;
  size_t __n;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  int *piVar75;
  int iVar76;
  int iVar77;
  undefined4 uVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  double dVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  double dVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  double dVar103;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  double dVar104;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  long *local_100;
  long *local_f8;
  void *local_f0;
  long *local_e8;
  ulong local_e0;
  undefined4 local_d4;
  double local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  double dStack_a8;
  double local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  double dStack_78;
  
  if (0 < param_4) {
    for (puVar63 = *(undefined8 **)(param_1 + (*param_3 % 0x61) * 8 + 0xa8);
        puVar63 != (undefined8 *)0x0; puVar63 = (undefined8 *)puVar63[4]) {
      if (puVar63[1] == *param_3) {
        FUN_01044850(param_1,*puVar63);
        if (param_2 != (long *)0x0) {
          *(int *)(param_2 + 2) = (int)param_2[2] + 1;
        }
        *puVar63 = param_2;
        break;
      }
    }
  }
  iVar35 = FUN_01048944(param_1,param_2,param_3);
  if (iVar35 == 0) {
    uVar57 = FUN_010489d8(param_1,param_2,param_3);
    if (uVar57 != 0) {
      return (ulong)uVar57;
    }
    if (param_4 == 0) {
      uVar74 = FUN_01048d30(param_1,*param_3,param_2[1]);
      return uVar74;
    }
    uVar74 = FUN_01048ec0();
    return uVar74;
  }
  local_e8 = param_2;
  if ((*(int *)(param_1 + 0x58) < param_4) && (param_2[1] != 1)) {
    *(int *)(param_1 + 0x58) = param_4;
    local_80 = 0.0;
    uStack_98 = 0.0;
    local_a0 = 0.0;
    uStack_88 = 0.0;
    local_90 = 0.0;
    uVar7 = *(ushort *)(param_2[3] + 2);
    iVar35 = FUN_00faf2a8();
    if (iVar35 != 0) {
      return 7;
    }
    uVar57 = ((uVar7 & 0xff00) << 8 | (uint)uVar7 << 0x18) >> 0x10;
    uVar74 = (ulong)uVar57;
    uVar72 = (ulong)(uVar57 + 2) & 0x1fffe;
    if ((int)uVar72 == 0) {
      return 7;
    }
    local_e0 = FUN_00fafe64((int)uVar72 << 6);
    plVar39 = local_e8;
    if (local_e0 == 0) {
      return 7;
    }
    uVar64 = 0;
    lVar70 = local_e0 + uVar72 * 0x30;
    uVar73 = (ulong)(uVar57 + 1);
    plVar52 = (long *)(local_e0 + uVar74 * 0x30);
    lVar65 = lVar70 + uVar72 * 8;
LAB_01046988:
    if (uVar64 != uVar74) {
      lVar59 = local_e8[3];
      lVar61 = (ulong)*(byte *)(param_1 + 0x26) * (uVar64 & 0xffffffff);
      lVar58 = lVar61 + lVar59;
      *(ulong *)(local_e0 + uVar64 * 0x30) =
           ((ulong)*(byte *)(lVar58 + 4) << 0x38 | (ulong)*(byte *)(lVar58 + 5) << 0x30 |
            (ulong)*(byte *)(lVar58 + 6) << 0x28 | (ulong)*(byte *)(lVar58 + 7) << 0x20 |
            (ulong)*(byte *)(lVar58 + 8) << 0x18 | (ulong)*(byte *)(lVar58 + 9) << 0x10 |
           (ulong)*(byte *)(lVar58 + 10) << 8) + (ulong)*(byte *)(lVar58 + 0xb);
      if (*(char *)(param_1 + 0x24) == '\0') {
        *(int *)(lVar70 + uVar64 * 4) = (int)uVar64;
      }
      else {
        uVar72 = 0;
        lVar58 = lVar59 + (ulong)((int)lVar61 + 0xc) + 1;
        do {
          puVar1 = (uint *)(lVar58 + -1);
          lVar58 = lVar58 + 4;
          uVar37 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
          *(uint *)(local_e0 + 8 + uVar64 * 0x30 + uVar72 * 4) = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar72 = uVar72 + 1;
          bVar5 = *(byte *)(param_1 + 0x24);
          uVar51 = (ulong)bVar5;
        } while (uVar72 < uVar51 << 1);
        *(int *)(lVar70 + uVar64 * 4) = (int)uVar64;
        if (bVar5 != 0) goto LAB_01046a58;
      }
LAB_01046ae4:
      uVar64 = uVar64 + 1;
      if (uVar64 == uVar73) goto code_r0x01046af0;
      goto LAB_01046988;
    }
    lVar61 = param_3[2];
    lVar59 = param_3[5];
    lVar58 = param_3[4];
    lVar17 = param_3[1];
    lVar14 = *param_3;
    plVar52[3] = param_3[3];
    plVar52[2] = lVar61;
    plVar52[5] = lVar59;
    plVar52[4] = lVar58;
    plVar52[1] = lVar17;
    *plVar52 = lVar14;
    bVar5 = *(byte *)(param_1 + 0x24);
    uVar51 = (ulong)bVar5;
    *(uint *)(lVar70 + uVar64 * 4) = uVar57;
    if (bVar5 == 0) goto LAB_01046ae4;
LAB_01046a58:
    pfVar56 = (float *)(local_e0 + 0xc + uVar64 * 0x30);
    lVar58 = 0;
    cVar6 = *(char *)(param_1 + 0x25);
    pdVar46 = &local_a0;
    uVar72 = uVar51;
    do {
      if (cVar6 == '\0') {
        dVar50 = *pdVar46 + (double)pfVar56[-1];
        *pdVar46 = dVar50;
        dVar16 = (double)*pfVar56;
        pdVar48 = &local_a0 + lVar58;
      }
      else {
        dVar50 = *pdVar46 + (double)(long)(int)pfVar56[-1];
        *pdVar46 = dVar50;
        dVar16 = (double)(long)(int)*pfVar56;
        pdVar48 = pdVar46;
      }
      lVar58 = lVar58 + 1;
      pdVar46 = pdVar46 + 1;
      pfVar56 = pfVar56 + 2;
      uVar72 = uVar72 - 1;
      *pdVar48 = dVar50 + dVar16;
    } while (uVar72 != 0);
    uVar64 = uVar64 + 1;
    if (uVar64 != uVar73) goto LAB_01046988;
    dVar50 = (double)(uVar57 + 1);
    dVar50 = dVar50 + dVar50;
    if ((uint)uVar51 < 4) {
      uVar72 = 0;
      goto LAB_01046cd0;
    }
    uVar72 = uVar51 & 0xfc;
    pdVar46 = (double *)&local_90;
    uVar64 = uVar72;
    do {
      uVar64 = uVar64 - 4;
      pdVar46[-1] = pdVar46[-1] / dVar50;
      pdVar46[-2] = pdVar46[-2] / dVar50;
      pdVar46[1] = pdVar46[1] / dVar50;
      *pdVar46 = *pdVar46 / dVar50;
      pdVar46 = pdVar46 + 4;
    } while (uVar64 != 0);
    if (uVar72 != uVar51) {
LAB_01046cd0:
      lVar70 = uVar51 - uVar72;
      pdVar46 = &local_a0 + uVar72;
      do {
        lVar70 = lVar70 + -1;
        *pdVar46 = *pdVar46 / dVar50;
        bVar68 = false;
        pdVar46 = pdVar46 + 1;
      } while (lVar70 != 0);
      goto LAB_01046cf0;
    }
    bVar68 = false;
    goto LAB_01046cf0;
  }
  uVar7 = *(ushort *)(param_2[3] + 2);
  iVar35 = FUN_00faf2a8();
  if (iVar35 == 0) {
    uVar64 = ((ulong)uVar7 & 0xff00) << 0x28 | (ulong)uVar7 << 0x38;
    uVar73 = uVar64 >> 0x30;
    uVar72 = uVar73 + 1;
    iVar35 = (int)uVar72;
    uVar74 = FUN_00fafe64(iVar35 * 0x34);
    if (uVar74 != 0) {
      memset((void *)(uVar74 + uVar72 * 0x30),0,uVar72 * 4);
      uVar57 = (uint)(ushort)(uVar64 >> 0x30);
      if (uVar57 == 0) {
        uVar64 = 0;
      }
      else {
        iVar38 = 0;
        uVar51 = 0;
        uVar64 = (ulong)uVar57;
        uVar57 = (uint)*(byte *)(param_1 + 0x24);
        lVar65 = uVar74 + 8;
        do {
          bVar5 = *(byte *)(param_1 + 0x26);
          lVar58 = param_2[3];
          lVar70 = (uVar51 & 0xffffffff) * (ulong)bVar5 + lVar58;
          *(ulong *)(uVar74 + uVar51 * 0x30) =
               ((ulong)*(byte *)(lVar70 + 4) << 0x38 | (ulong)*(byte *)(lVar70 + 5) << 0x30 |
                (ulong)*(byte *)(lVar70 + 6) << 0x28 | (ulong)*(byte *)(lVar70 + 7) << 0x20 |
                (ulong)*(byte *)(lVar70 + 8) << 0x18 | (ulong)*(byte *)(lVar70 + 9) << 0x10 |
               (ulong)*(byte *)(lVar70 + 10) << 8) + (ulong)*(byte *)(lVar70 + 0xb);
          if (uVar57 != 0) {
            uVar62 = 0;
            lVar70 = lVar58 + (ulong)(iVar38 * (uint)bVar5 + 0xc) + 1;
            do {
              puVar1 = (uint *)(lVar70 + -1);
              lVar70 = lVar70 + 4;
              uVar57 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
              *(uint *)(lVar65 + uVar62 * 4) = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar62 = uVar62 + 1;
              uVar57 = (uint)*(byte *)(param_1 + 0x24);
            } while (uVar62 < (ulong)uVar57 << 1);
          }
          uVar51 = uVar51 + 1;
          lVar65 = lVar65 + 0x30;
          iVar38 = iVar38 + 1;
        } while (uVar51 != uVar64);
      }
      memset((void *)(param_2[3] + 2),0,(long)*(int *)(param_1 + 0x20) - 2);
      *(undefined4 *)((long)param_2 + 0x14) = 1;
      lVar58 = param_3[2];
      lVar70 = param_3[5];
      lVar65 = param_3[4];
      plVar39 = (long *)(uVar74 + uVar64 * 0x30);
      lVar61 = param_3[1];
      lVar59 = *param_3;
      plVar39[3] = param_3[3];
      plVar39[2] = lVar58;
      plVar39[5] = lVar70;
      plVar39[4] = lVar65;
      plVar39[1] = lVar61;
      *plVar39 = lVar59;
      local_e0 = uVar73;
      if (param_2[1] == 1) {
        iVar38 = *(int *)(param_1 + 0x20) + 0x28;
        iVar36 = FUN_00faf2a8();
        local_f8 = (long *)0x0;
        if ((0 < iVar38) && (iVar36 == 0)) {
          plVar39 = (long *)FUN_00fafe64(iVar38);
          if (plVar39 == (long *)0x0) {
            local_f8 = (long *)0x0;
          }
          else {
            memset(plVar39,0,(long)*(int *)(param_1 + 0x20) + 0x28);
            *plVar39 = (long)param_2;
            plVar39[3] = (long)(plVar39 + 5);
            plVar39[2] = 0x100000001;
            *(int *)(param_2 + 2) = (int)param_2[2] + 1;
            local_f8 = plVar39;
          }
        }
        iVar38 = *(int *)(param_1 + 0x20) + 0x28;
        iVar36 = FUN_00faf2a8();
        plVar39 = (long *)0x0;
        if ((0 < iVar38) && (iVar36 == 0)) {
          plVar39 = (long *)FUN_00fafe64(iVar38);
          if (plVar39 == (long *)0x0) {
            plVar39 = (long *)0x0;
          }
          else {
            memset(plVar39,0,(long)*(int *)(param_1 + 0x20) + 0x28);
            *plVar39 = (long)param_2;
            plVar39[3] = (long)(plVar39 + 5);
            plVar39[2] = 0x100000001;
            *(int *)(param_2 + 2) = (int)param_2[2] + 1;
          }
        }
        uVar57 = *(int *)(param_1 + 0x28) + 1;
        *(uint *)(param_1 + 0x28) = uVar57;
        *(undefined4 *)((long)param_2 + 0x14) = 1;
        *(ushort *)param_2[3] = (ushort)(uVar57 >> 8) & 0xff | (ushort)((uVar57 & 0xff00ff) << 8);
        param_2 = plVar39;
      }
      else {
        lVar65 = *param_2;
        iVar38 = *(int *)(param_1 + 0x20) + 0x28;
        iVar36 = FUN_00faf2a8();
        local_f8 = (long *)0x0;
        if ((0 < iVar38) && (iVar36 == 0)) {
          plVar39 = (long *)FUN_00fafe64(iVar38);
          if (plVar39 == (long *)0x0) {
            local_f8 = (long *)0x0;
          }
          else {
            memset(plVar39,0,(long)*(int *)(param_1 + 0x20) + 0x28);
            *plVar39 = lVar65;
            plVar39[3] = (long)(plVar39 + 5);
            plVar39[2] = 0x100000001;
            local_f8 = plVar39;
            if (lVar65 != 0) {
              *(int *)(lVar65 + 0x10) = *(int *)(lVar65 + 0x10) + 1;
            }
          }
        }
        *(int *)(param_2 + 2) = (int)param_2[2] + 1;
      }
      plVar39 = local_f8;
      bVar68 = false;
      uVar73 = 7;
      local_100 = param_2;
      if ((param_2 == (long *)0x0) || (local_f8 == (long *)0x0)) {
      }
      else {
        memset((void *)param_2[3],0,(long)*(int *)(param_1 + 0x20));
        memset((void *)plVar39[3],0,(long)*(int *)(param_1 + 0x20));
        bVar5 = *(byte *)(param_1 + 0x24);
        iVar38 = FUN_00faf2a8();
        if (((iVar38 == 0) &&
            (lVar65 = uVar72 * 4 + 8, __n = lVar65 + lVar65 * (ulong)bVar5, (int)__n != 0)) &&
           (pvVar40 = (void *)FUN_00fafe64(__n), pvVar40 != (void *)0x0)) {
          bVar5 = *(byte *)(param_1 + 0x24);
          memset(pvVar40,0,__n);
          uVar73 = (ulong)*(byte *)(param_1 + 0x24);
          local_f0 = pvVar40;
          if (*(byte *)(param_1 + 0x24) == 0) {
            lVar70 = 0;
            lVar65 = 0;
          }
          else {
            uVar51 = 0;
            lVar65 = (long)pvVar40 + uVar72 * bVar5 * 4 + (ulong)bVar5 * 8;
            do {
              lVar70 = (long)local_f0 + uVar51 * uVar72 * 4 + uVar73 * 8;
              *(long *)((long)local_f0 + uVar51 * 8) = lVar70;
              uVar62 = 0;
              if ((uint)local_e0 < 7) {
LAB_0104711c:
                do {
                  *(int *)((long)pvVar40 + uVar62 * 4 + uVar73 * 8) = (int)uVar62;
                  uVar62 = uVar62 + 1;
                } while (uVar72 != uVar62);
              }
              else {
                iVar76 = 2;
                iVar77 = 3;
                iVar38 = 0;
                iVar36 = 1;
                do {
                  puVar63 = (undefined8 *)((long)pvVar40 + uVar62 + uVar73 * 8);
                  uVar62 = uVar62 + 0x20;
                  puVar63[1] = CONCAT44(iVar77,iVar76);
                  *puVar63 = CONCAT44(iVar36,iVar38);
                  puVar63[3] = CONCAT44(iVar77 + 4,iVar76 + 4);
                  puVar63[2] = CONCAT44(iVar36 + 4,iVar38 + 4);
                  iVar38 = iVar38 + 8;
                  iVar36 = iVar36 + 8;
                  iVar76 = iVar76 + 8;
                  iVar77 = iVar77 + 8;
                } while (((ulong)(uint)(iVar35 << 2) & 0x7ffe0) != uVar62);
                uVar62 = uVar72 & 0x1fff8;
                if ((uVar72 & 0x1fff8) != uVar72) goto LAB_0104711c;
              }
              FUN_01049120(param_1,lVar70,uVar72,uVar51 & 0xffffffff,uVar74,lVar65);
              uVar73 = (ulong)*(byte *)(param_1 + 0x24);
              uVar51 = uVar51 + 1;
              pvVar40 = (void *)((long)pvVar40 + uVar72 * 4);
            } while (uVar51 < uVar73);
            if (*(byte *)(param_1 + 0x24) == 0) {
              lVar70 = 0;
              lVar65 = 0;
            }
            else {
              uVar62 = uVar73 * 2;
              uVar51 = uVar62;
              if (uVar62 < 3) {
                uVar51 = 2;
              }
              uVar51 = uVar51 - 1;
              iVar38 = 0;
              if (*(byte *)(param_1 + 0x26) != 0) {
                iVar38 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x26);
              }
              pfVar56 = (float *)((long)&uStack_c8 + 4);
              uVar60 = (uVar51 >> 1) + 1;
              dVar50 = 0.0;
              uVar44 = uVar60 & 0x7ffffffffffffffc;
              uVar66 = 0;
              iVar76 = 0;
              lVar65 = uVar74 + 8;
              lVar70 = uVar74 + 0xc;
              iVar36 = (int)((ulong)((long)iVar38 * 0x55555555) >> 0x20) - iVar38;
              iVar38 = iVar38 / 3;
              iVar35 = ((iVar36 >> 1) - (iVar36 >> 0x1f)) + iVar35;
              uVar45 = uVar44 << 1;
              pfVar54 = (float *)((long)&uStack_98 + 4);
              iVar36 = 0;
              do {
                if (iVar35 < iVar38) {
                  dVar16 = 0.0;
                  iVar77 = 0;
                }
                else {
                  dVar15 = 0.0;
                  auVar87 = ZEXT816(0);
                  piVar75 = *(int **)((long)local_f0 + uVar66 * 8);
                  dVar16 = 0.0;
                  uVar71 = 0;
                  pdVar46 = (double *)(uVar74 + (long)*piVar75 * 0x30);
                  cVar6 = *(char *)(param_1 + 0x25);
                  pauVar2 = (undefined1 (*) [16])(uVar74 + (long)piVar75[uVar64] * 0x30);
                  uVar47 = (long)iVar38;
                  do {
                    uStack_88 = pdVar46[3];
                    local_90 = pdVar46[2];
                    dStack_78 = pdVar46[5];
                    local_80 = pdVar46[4];
                    uStack_98 = pdVar46[1];
                    local_a0 = *pdVar46;
                    uStack_b8 = (double)SUB168(pauVar2[1],8);
                    local_c0 = (double)SUB168(pauVar2[1],0);
                    dStack_a8 = (double)SUB168(pauVar2[2],8);
                    uStack_b0 = (double)SUB168(pauVar2[2],0);
                    uStack_c8 = (double)SUB168(*pauVar2,8);
                    if (1 < (uint)local_e0) {
                      uVar69 = 1;
                      do {
                        lVar58 = (long)piVar75[uVar69];
                        if ((long)uVar69 < (long)uVar47) {
                          if (cVar6 == '\0') {
                            if (5 < uVar51) {
                              pfVar67 = (float *)(lVar65 + lVar58 * 0x30);
                              pfVar43 = (float *)&uStack_98;
                              uVar42 = uVar44;
                              do {
                                auVar92._0_4_ = *pfVar43;
                                auVar99._0_4_ = pfVar43[1];
                                auVar92._4_4_ = pfVar43[2];
                                auVar99._4_4_ = pfVar43[3];
                                auVar92._8_4_ = pfVar43[4];
                                auVar99._8_4_ = pfVar43[5];
                                auVar92._12_4_ = pfVar43[6];
                                auVar99._12_4_ = pfVar43[7];
                                uVar42 = uVar42 - 4;
                                fVar79 = *pfVar67;
                                fVar83 = pfVar67[1];
                                fVar80 = pfVar67[2];
                                fVar84 = pfVar67[3];
                                fVar81 = pfVar67[4];
                                fVar85 = pfVar67[5];
                                fVar82 = pfVar67[6];
                                fVar86 = pfVar67[7];
                                pfVar67 = pfVar67 + 8;
                                auVar105._0_8_ =
                                     CONCAT44(-(uint)(auVar92._4_4_ < fVar80),
                                              -(uint)(auVar92._0_4_ < fVar79));
                                auVar105._8_4_ = -(uint)(auVar92._8_4_ < fVar81);
                                auVar105._12_4_ = -(uint)(auVar92._12_4_ < fVar82);
                                auVar110._0_8_ =
                                     CONCAT44(-(uint)(fVar84 < auVar99._4_4_),
                                              -(uint)(fVar83 < auVar99._0_4_));
                                auVar110._8_4_ = -(uint)(fVar85 < auVar99._8_4_);
                                auVar110._12_4_ = -(uint)(fVar86 < auVar99._12_4_);
                                auVar113._8_8_ = auVar105._8_8_;
                                auVar113._0_8_ = auVar105._0_8_;
                                auVar116._8_8_ = auVar110._8_8_;
                                auVar116._0_8_ = auVar110._0_8_;
                                auVar21._4_4_ = fVar80;
                                auVar21._0_4_ = fVar79;
                                auVar21._8_4_ = fVar81;
                                auVar21._12_4_ = fVar82;
                                auVar114._4_4_ = fVar80;
                                auVar114._0_4_ = fVar79;
                                auVar114._8_4_ = fVar81;
                                auVar114._12_4_ = fVar82;
                                auVar114 = auVar114 ^ (auVar21 ^ auVar92) & auVar113;
                                auVar24._4_4_ = fVar84;
                                auVar24._0_4_ = fVar83;
                                auVar24._8_4_ = fVar85;
                                auVar24._12_4_ = fVar86;
                                auVar117._4_4_ = fVar84;
                                auVar117._0_4_ = fVar83;
                                auVar117._8_4_ = fVar85;
                                auVar117._12_4_ = fVar86;
                                auVar117 = auVar117 ^ (auVar24 ^ auVar99) & auVar116;
                                *pfVar43 = auVar114._0_4_;
                                pfVar43[1] = auVar117._0_4_;
                                pfVar43[2] = auVar114._4_4_;
                                pfVar43[3] = auVar117._4_4_;
                                pfVar43[4] = auVar114._8_4_;
                                pfVar43[5] = auVar117._8_4_;
                                pfVar43[6] = auVar114._12_4_;
                                pfVar43[7] = auVar117._12_4_;
                                pfVar43 = pfVar43 + 8;
                              } while (uVar42 != 0);
                              uVar42 = uVar45;
                              if (uVar60 == uVar44) goto LAB_010472d0;
                            }
                            else {
                              uVar42 = 0;
                            }
                            pfVar43 = (float *)(lVar70 + uVar42 * 4 + lVar58 * 0x30);
                            pfVar67 = pfVar54 + uVar42;
                            do {
                              uVar42 = uVar42 + 2;
                              fVar79 = pfVar67[-1];
                              if (pfVar43[-1] <= pfVar67[-1]) {
                                fVar79 = pfVar43[-1];
                              }
                              pfVar67[-1] = fVar79;
                              fVar79 = *pfVar67;
                              if (*pfVar67 <= *pfVar43) {
                                fVar79 = *pfVar43;
                              }
                              *pfVar67 = fVar79;
                              pfVar43 = pfVar43 + 2;
                              pfVar67 = pfVar67 + 2;
                            } while (uVar42 < uVar62);
                          }
                          else {
                            if (5 < uVar51) {
                              puVar55 = (undefined4 *)(lVar65 + lVar58 * 0x30);
                              pfVar43 = (float *)&uStack_98;
                              uVar42 = uVar44;
                              do {
                                auVar90._0_4_ = *pfVar43;
                                auVar97._0_4_ = pfVar43[1];
                                auVar90._4_4_ = pfVar43[2];
                                auVar97._4_4_ = pfVar43[3];
                                auVar90._8_4_ = pfVar43[4];
                                auVar97._8_4_ = pfVar43[5];
                                auVar90._12_4_ = pfVar43[6];
                                auVar97._12_4_ = pfVar43[7];
                                uVar42 = uVar42 - 4;
                                uVar78 = *puVar55;
                                puVar28 = puVar55 + 1;
                                puVar29 = puVar55 + 2;
                                puVar30 = puVar55 + 3;
                                puVar31 = puVar55 + 4;
                                puVar32 = puVar55 + 5;
                                puVar33 = puVar55 + 6;
                                puVar34 = puVar55 + 7;
                                puVar55 = puVar55 + 8;
                                auVar20._4_4_ = *puVar29;
                                auVar20._0_4_ = uVar78;
                                auVar20._8_4_ = *puVar31;
                                auVar20._12_4_ = *puVar33;
                                auVar94 = NEON_smin(auVar90,auVar20,4);
                                auVar23._4_4_ = *puVar30;
                                auVar23._0_4_ = *puVar28;
                                auVar23._8_4_ = *puVar32;
                                auVar23._12_4_ = *puVar34;
                                auVar112 = NEON_smax(auVar97,auVar23,4);
                                *pfVar43 = auVar94._0_4_;
                                pfVar43[1] = auVar112._0_4_;
                                pfVar43[2] = auVar94._4_4_;
                                pfVar43[3] = auVar112._4_4_;
                                pfVar43[4] = auVar94._8_4_;
                                pfVar43[5] = auVar112._8_4_;
                                pfVar43[6] = auVar94._12_4_;
                                pfVar43[7] = auVar112._12_4_;
                                pfVar43 = pfVar43 + 8;
                              } while (uVar42 != 0);
                              uVar42 = uVar45;
                              if (uVar60 == uVar44) goto LAB_010472d0;
                            }
                            else {
                              uVar42 = 0;
                            }
                            pfVar43 = (float *)(lVar70 + uVar42 * 4 + lVar58 * 0x30);
                            pfVar67 = pfVar54 + uVar42;
                            do {
                              uVar42 = uVar42 + 2;
                              fVar79 = pfVar67[-1];
                              if ((int)pfVar43[-1] <= (int)pfVar67[-1]) {
                                fVar79 = pfVar43[-1];
                              }
                              pfVar67[-1] = fVar79;
                              fVar79 = *pfVar67;
                              if ((int)*pfVar67 <= (int)*pfVar43) {
                                fVar79 = *pfVar43;
                              }
                              *pfVar67 = fVar79;
                              pfVar43 = pfVar43 + 2;
                              pfVar67 = pfVar67 + 2;
                            } while (uVar42 < uVar62);
                          }
                        }
                        else if (cVar6 == '\0') {
                          if (5 < uVar51) {
                            pfVar67 = (float *)(lVar65 + lVar58 * 0x30);
                            pfVar43 = (float *)&uStack_c8;
                            uVar42 = uVar44;
                            do {
                              auVar93._0_4_ = *pfVar43;
                              auVar100._0_4_ = pfVar43[1];
                              auVar93._4_4_ = pfVar43[2];
                              auVar100._4_4_ = pfVar43[3];
                              auVar93._8_4_ = pfVar43[4];
                              auVar100._8_4_ = pfVar43[5];
                              auVar93._12_4_ = pfVar43[6];
                              auVar100._12_4_ = pfVar43[7];
                              uVar42 = uVar42 - 4;
                              fVar79 = *pfVar67;
                              fVar83 = pfVar67[1];
                              fVar80 = pfVar67[2];
                              fVar84 = pfVar67[3];
                              fVar81 = pfVar67[4];
                              fVar85 = pfVar67[5];
                              fVar82 = pfVar67[6];
                              fVar86 = pfVar67[7];
                              pfVar67 = pfVar67 + 8;
                              auVar106._0_8_ =
                                   CONCAT44(-(uint)(auVar93._4_4_ < fVar80),
                                            -(uint)(auVar93._0_4_ < fVar79));
                              auVar106._8_4_ = -(uint)(auVar93._8_4_ < fVar81);
                              auVar106._12_4_ = -(uint)(auVar93._12_4_ < fVar82);
                              auVar111._0_8_ =
                                   CONCAT44(-(uint)(fVar84 < auVar100._4_4_),
                                            -(uint)(fVar83 < auVar100._0_4_));
                              auVar111._8_4_ = -(uint)(fVar85 < auVar100._8_4_);
                              auVar111._12_4_ = -(uint)(fVar86 < auVar100._12_4_);
                              auVar115._8_8_ = auVar106._8_8_;
                              auVar115._0_8_ = auVar106._0_8_;
                              auVar118._8_8_ = auVar111._8_8_;
                              auVar118._0_8_ = auVar111._0_8_;
                              auVar94._4_4_ = fVar80;
                              auVar94._0_4_ = fVar79;
                              auVar94._8_4_ = fVar81;
                              auVar94._12_4_ = fVar82;
                              auVar112._4_4_ = fVar80;
                              auVar112._0_4_ = fVar79;
                              auVar112._8_4_ = fVar81;
                              auVar112._12_4_ = fVar82;
                              auVar112 = auVar112 ^ (auVar94 ^ auVar93) & auVar115;
                              auVar26._4_4_ = fVar84;
                              auVar26._0_4_ = fVar83;
                              auVar26._8_4_ = fVar85;
                              auVar26._12_4_ = fVar86;
                              auVar119._4_4_ = fVar84;
                              auVar119._0_4_ = fVar83;
                              auVar119._8_4_ = fVar85;
                              auVar119._12_4_ = fVar86;
                              auVar119 = auVar119 ^ (auVar26 ^ auVar100) & auVar118;
                              *pfVar43 = auVar112._0_4_;
                              pfVar43[1] = auVar119._0_4_;
                              pfVar43[2] = auVar112._4_4_;
                              pfVar43[3] = auVar119._4_4_;
                              pfVar43[4] = auVar112._8_4_;
                              pfVar43[5] = auVar119._8_4_;
                              pfVar43[6] = auVar112._12_4_;
                              pfVar43[7] = auVar119._12_4_;
                              pfVar43 = pfVar43 + 8;
                            } while (uVar42 != 0);
                            uVar42 = uVar45;
                            if (uVar60 == uVar44) goto LAB_010472d0;
                          }
                          else {
                            uVar42 = 0;
                          }
                          pfVar43 = (float *)(lVar70 + uVar42 * 4 + lVar58 * 0x30);
                          pfVar67 = pfVar56 + uVar42;
                          do {
                            uVar42 = uVar42 + 2;
                            fVar79 = pfVar67[-1];
                            if (pfVar43[-1] <= pfVar67[-1]) {
                              fVar79 = pfVar43[-1];
                            }
                            pfVar67[-1] = fVar79;
                            fVar79 = *pfVar67;
                            if (*pfVar67 <= *pfVar43) {
                              fVar79 = *pfVar43;
                            }
                            *pfVar67 = fVar79;
                            pfVar43 = pfVar43 + 2;
                            pfVar67 = pfVar67 + 2;
                          } while (uVar42 < uVar62);
                        }
                        else {
                          if (5 < uVar51) {
                            puVar55 = (undefined4 *)(lVar65 + lVar58 * 0x30);
                            uVar42 = uVar44;
                            pfVar43 = (float *)&uStack_c8;
                            do {
                              auVar91._0_4_ = *pfVar43;
                              auVar98._0_4_ = pfVar43[1];
                              auVar91._4_4_ = pfVar43[2];
                              auVar98._4_4_ = pfVar43[3];
                              auVar91._8_4_ = pfVar43[4];
                              auVar98._8_4_ = pfVar43[5];
                              auVar91._12_4_ = pfVar43[6];
                              auVar98._12_4_ = pfVar43[7];
                              uVar42 = uVar42 - 4;
                              uVar78 = *puVar55;
                              puVar30 = puVar55 + 1;
                              puVar28 = puVar55 + 2;
                              puVar31 = puVar55 + 3;
                              puVar32 = puVar55 + 4;
                              puVar33 = puVar55 + 5;
                              puVar34 = puVar55 + 6;
                              puVar29 = puVar55 + 7;
                              puVar55 = puVar55 + 8;
                              auVar22._4_4_ = *puVar28;
                              auVar22._0_4_ = uVar78;
                              auVar22._8_4_ = *puVar32;
                              auVar22._12_4_ = *puVar34;
                              auVar94 = NEON_smin(auVar91,auVar22,4);
                              auVar25._4_4_ = *puVar31;
                              auVar25._0_4_ = *puVar30;
                              auVar25._8_4_ = *puVar33;
                              auVar25._12_4_ = *puVar29;
                              auVar112 = NEON_smax(auVar98,auVar25,4);
                              *pfVar43 = auVar94._0_4_;
                              pfVar43[1] = auVar112._0_4_;
                              pfVar43[2] = auVar94._4_4_;
                              pfVar43[3] = auVar112._4_4_;
                              pfVar43[4] = auVar94._8_4_;
                              pfVar43[5] = auVar112._8_4_;
                              pfVar43[6] = auVar94._12_4_;
                              pfVar43[7] = auVar112._12_4_;
                              pfVar43 = pfVar43 + 8;
                            } while (uVar42 != 0);
                            uVar42 = uVar45;
                            if (uVar60 == uVar44) goto LAB_010472d0;
                          }
                          else {
                            uVar42 = 0;
                          }
                          pfVar43 = (float *)(lVar70 + uVar42 * 4 + lVar58 * 0x30);
                          pfVar67 = pfVar56 + uVar42;
                          do {
                            uVar42 = uVar42 + 2;
                            fVar79 = pfVar67[-1];
                            if ((int)pfVar43[-1] <= (int)pfVar67[-1]) {
                              fVar79 = pfVar43[-1];
                            }
                            pfVar67[-1] = fVar79;
                            fVar79 = *pfVar67;
                            if ((int)*pfVar67 <= (int)*pfVar43) {
                              fVar79 = *pfVar43;
                            }
                            *pfVar67 = fVar79;
                            pfVar43 = pfVar43 + 2;
                            pfVar67 = pfVar67 + 2;
                          } while (uVar42 < uVar62);
                        }
LAB_010472d0:
                        uVar69 = uVar69 + 1;
                      } while (uVar69 != uVar64);
                    }
                    dVar89 = 0.0;
                    uVar69 = 0;
                    pfVar43 = pfVar54;
                    do {
                      if (cVar6 == '\0') {
                        dVar96 = (double)*pfVar43;
                        dVar103 = (double)pfVar43[-1];
                      }
                      else {
                        dVar96 = (double)(long)(int)*pfVar43;
                        dVar103 = (double)(long)(int)pfVar43[-1];
                      }
                      uVar69 = uVar69 + 2;
                      pfVar43 = pfVar43 + 2;
                      dVar89 = dVar89 + (dVar96 - dVar103);
                    } while (uVar69 < uVar62);
                    dVar96 = 0.0;
                    uVar69 = 0;
                    pfVar43 = pfVar56;
                    do {
                      if (cVar6 == '\0') {
                        dVar104 = (double)*pfVar43;
                        dVar103 = (double)pfVar43[-1];
                      }
                      else {
                        dVar104 = (double)(long)(int)*pfVar43;
                        dVar103 = (double)(long)(int)pfVar43[-1];
                      }
                      uVar69 = uVar69 + 2;
                      pfVar43 = pfVar43 + 2;
                      dVar96 = dVar96 + (dVar104 - dVar103);
                    } while (uVar69 < uVar62);
                    uVar69 = 0;
                    dVar103 = 1.0;
                    dVar16 = dVar16 + dVar89 + dVar96;
                    pfVar67 = (float *)&uStack_98;
                    pfVar43 = (float *)&uStack_c8;
                    do {
                      if (cVar6 == '\0') {
                        fVar79 = *pfVar67;
                        if (*pfVar67 <= *pfVar43) {
                          fVar79 = *pfVar43;
                        }
                        dVar89 = (double)fVar79;
                        fVar79 = pfVar67[1];
                        if (pfVar43[1] <= pfVar67[1]) {
                          fVar79 = pfVar43[1];
                        }
                        dVar96 = (double)fVar79;
                        if (dVar96 < dVar89) goto LAB_01047684;
                      }
                      else {
                        pfVar4 = pfVar67;
                        if ((int)*pfVar67 <= (int)*pfVar43) {
                          pfVar4 = pfVar43;
                        }
                        dVar89 = (double)(long)(int)*pfVar4;
                        dVar96 = (double)(long)(int)pfVar67[1];
                        if ((double)(long)(int)pfVar43[1] <= (double)(long)(int)pfVar67[1]) {
                          dVar96 = (double)(long)(int)pfVar43[1];
                        }
                        if (dVar96 < dVar89) {
LAB_01047684:
                          dVar103 = 0.0;
                          break;
                        }
                      }
                      uVar69 = uVar69 + 2;
                      pfVar43 = pfVar43 + 2;
                      pfVar67 = pfVar67 + 2;
                      dVar103 = dVar103 * (dVar96 - dVar89);
                    } while (uVar69 < uVar62);
                    uVar69 = 0;
                    dVar89 = 1.0;
                    pfVar43 = pfVar54;
                    do {
                      if (cVar6 == '\0') {
                        dVar104 = (double)*pfVar43;
                        dVar96 = (double)pfVar43[-1];
                      }
                      else {
                        dVar104 = (double)(long)(int)*pfVar43;
                        dVar96 = (double)(long)(int)pfVar43[-1];
                      }
                      uVar69 = uVar69 + 2;
                      pfVar43 = pfVar43 + 2;
                      dVar89 = dVar89 * (dVar104 - dVar96);
                    } while (uVar69 < uVar62);
                    uVar69 = 0;
                    auVar107 = ZEXT816(0x3ff0000000000000);
                    pfVar43 = pfVar56;
                    do {
                      if (cVar6 == '\0') {
                        dVar96 = (double)*pfVar43;
                        dVar104 = (double)pfVar43[-1];
                      }
                      else {
                        dVar96 = (double)(long)(int)*pfVar43;
                        dVar104 = (double)(long)(int)pfVar43[-1];
                      }
                      uVar69 = uVar69 + 2;
                      pfVar43 = pfVar43 + 2;
                      auVar107._0_8_ = auVar107._0_8_ * (dVar96 - dVar104);
                      auVar107._8_8_ = 0;
                    } while (uVar69 < uVar62);
                    dVar103 = dVar103 + 0.0;
                    if (((uVar47 == (long)iVar38) || (dVar103 < auVar87._0_8_)) ||
                       ((dVar103 == auVar87._0_8_ && (dVar89 + auVar107._0_8_ < dVar15)))) {
                      auVar87._8_8_ = 0;
                      auVar87._0_8_ = dVar103;
                      uVar71 = uVar47 & 0xffffffff;
                      dVar15 = dVar89 + auVar107._0_8_;
                    }
                    iVar77 = (int)uVar71;
                    uVar47 = uVar47 + 1;
                  } while (iVar35 + 1 != (int)uVar47);
                }
                iVar3 = (int)uVar66;
                if (uVar66 != 0 && dVar50 <= dVar16) {
                  iVar3 = iVar36;
                  iVar77 = iVar76;
                  dVar16 = dVar50;
                }
                dVar50 = dVar16;
                iVar76 = iVar77;
                uVar66 = uVar66 + 1;
                iVar36 = iVar3;
              } while (uVar66 != uVar73);
              lVar65 = (long)iVar3;
              lVar70 = (long)iVar76;
            }
          }
          piVar75 = *(int **)((long)local_f0 + lVar65 * 8);
          uVar64 = 0;
          iVar35 = *piVar75;
          pdVar46 = (double *)(uVar74 + (long)iVar35 * 0x30);
          uStack_88 = pdVar46[3];
          local_90 = pdVar46[2];
          dStack_78 = pdVar46[5];
          local_80 = pdVar46[4];
          uStack_98 = pdVar46[1];
          local_a0 = *pdVar46;
          pdVar46 = (double *)(uVar74 + (long)piVar75[lVar70] * 0x30);
          local_d0 = *pdVar46;
          uStack_b8 = pdVar46[3];
          local_c0 = pdVar46[2];
          dStack_a8 = pdVar46[5];
          uStack_b0 = pdVar46[4];
          uStack_c8 = pdVar46[1];
          do {
            lVar58 = (long)iVar35;
            pplVar27 = &local_100;
            if (lVar70 <= (long)uVar64) {
              pplVar27 = &local_f8;
            }
            pdVar46 = &local_a0;
            if (lVar70 <= (long)uVar64) {
              pdVar46 = &local_d0;
            }
            FUN_01048944(param_1,*pplVar27,uVar74 + (long)iVar35 * 0x30);
            plVar39 = local_f8;
            param_2 = local_100;
            bVar5 = *(byte *)(param_1 + 0x24);
            if (*(char *)(param_1 + 0x25) == '\0') {
              if (bVar5 != 0) {
                uVar51 = (ulong)bVar5 * 2;
                uVar73 = uVar51;
                if (uVar51 < 3) {
                  uVar73 = 2;
                }
                if (uVar73 - 1 < 6) {
                  uVar62 = 0;
                }
                else {
                  pfVar56 = (float *)(uVar74 + 8 + lVar58 * 0x30);
                  uVar73 = (uVar73 - 1 >> 1) + 1;
                  pdVar48 = pdVar46 + 1;
                  uVar66 = uVar73 & 0x7ffffffffffffffc;
                  uVar62 = uVar66 << 1;
                  uVar60 = uVar66;
                  do {
                    uVar60 = uVar60 - 4;
                    fVar79 = *pfVar56;
                    fVar83 = pfVar56[1];
                    fVar80 = pfVar56[2];
                    fVar84 = pfVar56[3];
                    fVar81 = pfVar56[4];
                    fVar85 = pfVar56[5];
                    fVar82 = pfVar56[6];
                    fVar86 = pfVar56[7];
                    pfVar56 = pfVar56 + 8;
                    auVar88._0_8_ =
                         CONCAT44(-(uint)(*(float *)(pdVar48 + 1) < fVar80),
                                  -(uint)(*(float *)pdVar48 < fVar79));
                    auVar88._8_4_ = -(uint)(*(float *)(pdVar48 + 2) < fVar81);
                    auVar88._12_4_ = -(uint)(*(float *)(pdVar48 + 3) < fVar82);
                    auVar95._0_8_ =
                         CONCAT44(-(uint)(fVar84 < *(float *)((long)pdVar48 + 0xc)),
                                  -(uint)(fVar83 < *(float *)((long)pdVar48 + 4)));
                    auVar95._8_4_ = -(uint)(fVar85 < *(float *)((long)pdVar48 + 0x14));
                    auVar95._12_4_ = -(uint)(fVar86 < *(float *)((long)pdVar48 + 0x1c));
                    auVar101._8_8_ = auVar88._8_8_;
                    auVar101._0_8_ = auVar88._0_8_;
                    auVar108._8_8_ = auVar95._8_8_;
                    auVar108._0_8_ = auVar95._0_8_;
                    auVar9._4_4_ = *(float *)(pdVar48 + 1);
                    auVar9._0_4_ = *(float *)pdVar48;
                    auVar9._8_4_ = *(float *)(pdVar48 + 2);
                    auVar9._12_4_ = *(float *)(pdVar48 + 3);
                    auVar13._4_4_ = fVar80;
                    auVar13._0_4_ = fVar79;
                    auVar13._8_4_ = fVar81;
                    auVar13._12_4_ = fVar82;
                    auVar102._4_4_ = fVar80;
                    auVar102._0_4_ = fVar79;
                    auVar102._8_4_ = fVar81;
                    auVar102._12_4_ = fVar82;
                    auVar102 = auVar102 ^ (auVar13 ^ auVar9) & auVar101;
                    auVar11._4_4_ = *(float *)((long)pdVar48 + 0xc);
                    auVar11._0_4_ = *(float *)((long)pdVar48 + 4);
                    auVar11._8_4_ = *(float *)((long)pdVar48 + 0x14);
                    auVar11._12_4_ = *(float *)((long)pdVar48 + 0x1c);
                    auVar19._4_4_ = fVar84;
                    auVar19._0_4_ = fVar83;
                    auVar19._8_4_ = fVar85;
                    auVar19._12_4_ = fVar86;
                    auVar109._4_4_ = fVar84;
                    auVar109._0_4_ = fVar83;
                    auVar109._8_4_ = fVar85;
                    auVar109._12_4_ = fVar86;
                    auVar109 = auVar109 ^ (auVar19 ^ auVar11) & auVar108;
                    *(int *)pdVar48 = auVar102._0_4_;
                    *(int *)((long)pdVar48 + 4) = auVar109._0_4_;
                    *(int *)(pdVar48 + 1) = auVar102._4_4_;
                    *(int *)((long)pdVar48 + 0xc) = auVar109._4_4_;
                    *(int *)(pdVar48 + 2) = auVar102._8_4_;
                    *(int *)((long)pdVar48 + 0x14) = auVar109._8_4_;
                    *(int *)(pdVar48 + 3) = auVar102._12_4_;
                    *(int *)((long)pdVar48 + 0x1c) = auVar109._12_4_;
                    pdVar48 = pdVar48 + 4;
                  } while (uVar60 != 0);
                  if (uVar73 == uVar66) goto LAB_010479f0;
                }
                pfVar56 = (float *)(uVar74 + 0xc + uVar62 * 4 + lVar58 * 0x30);
                pfVar54 = (float *)((long)pdVar46 + uVar62 * 4 + 0xc);
                do {
                  uVar62 = uVar62 + 2;
                  fVar79 = pfVar54[-1];
                  if (pfVar56[-1] <= pfVar54[-1]) {
                    fVar79 = pfVar56[-1];
                  }
                  pfVar54[-1] = fVar79;
                  fVar79 = *pfVar54;
                  if (*pfVar54 <= *pfVar56) {
                    fVar79 = *pfVar56;
                  }
                  *pfVar54 = fVar79;
                  pfVar56 = pfVar56 + 2;
                  pfVar54 = pfVar54 + 2;
                } while (uVar62 < uVar51);
              }
            }
            else if (bVar5 != 0) {
              uVar51 = (ulong)bVar5 * 2;
              uVar73 = uVar51;
              if (uVar51 < 3) {
                uVar73 = 2;
              }
              if (uVar73 - 1 < 6) {
                uVar62 = 0;
              }
              else {
                puVar55 = (undefined4 *)(uVar74 + 8 + lVar58 * 0x30);
                uVar73 = (uVar73 - 1 >> 1) + 1;
                pdVar48 = pdVar46 + 1;
                uVar66 = uVar73 & 0x7ffffffffffffffc;
                uVar62 = uVar66 << 1;
                uVar60 = uVar66;
                do {
                  uVar60 = uVar60 - 4;
                  uVar78 = *puVar55;
                  puVar29 = puVar55 + 1;
                  puVar34 = puVar55 + 2;
                  puVar33 = puVar55 + 3;
                  puVar32 = puVar55 + 4;
                  puVar31 = puVar55 + 5;
                  puVar30 = puVar55 + 6;
                  puVar28 = puVar55 + 7;
                  puVar55 = puVar55 + 8;
                  auVar8._4_4_ = *(undefined4 *)(pdVar48 + 1);
                  auVar8._0_4_ = *(undefined4 *)pdVar48;
                  auVar8._8_4_ = *(undefined4 *)(pdVar48 + 2);
                  auVar8._12_4_ = *(undefined4 *)(pdVar48 + 3);
                  auVar12._4_4_ = *puVar34;
                  auVar12._0_4_ = uVar78;
                  auVar12._8_4_ = *puVar32;
                  auVar12._12_4_ = *puVar30;
                  auVar87 = NEON_smin(auVar8,auVar12,4);
                  auVar10._4_4_ = *(undefined4 *)((long)pdVar48 + 0xc);
                  auVar10._0_4_ = *(undefined4 *)((long)pdVar48 + 4);
                  auVar10._8_4_ = *(undefined4 *)((long)pdVar48 + 0x14);
                  auVar10._12_4_ = *(undefined4 *)((long)pdVar48 + 0x1c);
                  auVar18._4_4_ = *puVar33;
                  auVar18._0_4_ = *puVar29;
                  auVar18._8_4_ = *puVar31;
                  auVar18._12_4_ = *puVar28;
                  auVar94 = NEON_smax(auVar10,auVar18,4);
                  *(int *)pdVar48 = auVar87._0_4_;
                  *(int *)((long)pdVar48 + 4) = auVar94._0_4_;
                  *(int *)(pdVar48 + 1) = auVar87._4_4_;
                  *(int *)((long)pdVar48 + 0xc) = auVar94._4_4_;
                  *(int *)(pdVar48 + 2) = auVar87._8_4_;
                  *(int *)((long)pdVar48 + 0x14) = auVar94._8_4_;
                  *(int *)(pdVar48 + 3) = auVar87._12_4_;
                  *(int *)((long)pdVar48 + 0x1c) = auVar94._12_4_;
                  pdVar48 = pdVar48 + 4;
                } while (uVar60 != 0);
                if (uVar73 == uVar66) goto LAB_010479f0;
              }
              piVar75 = (int *)(uVar74 + 0xc + uVar62 * 4 + lVar58 * 0x30);
              piVar53 = (int *)((long)pdVar46 + uVar62 * 4 + 0xc);
              do {
                uVar62 = uVar62 + 2;
                iVar35 = piVar53[-1];
                if (piVar75[-1] <= piVar53[-1]) {
                  iVar35 = piVar75[-1];
                }
                piVar53[-1] = iVar35;
                iVar35 = *piVar53;
                if (*piVar53 <= *piVar75) {
                  iVar35 = *piVar75;
                }
                *piVar53 = iVar35;
                piVar75 = piVar75 + 2;
                piVar53 = piVar53 + 2;
              } while (uVar62 < uVar51);
            }
LAB_010479f0:
            uVar64 = uVar64 + 1;
            if (uVar64 == uVar72) goto LAB_01047a10;
            iVar35 = *(int *)(*(long *)((long)local_f0 + lVar65 * 8) + uVar64 * 4);
          } while( true );
        }
        bVar68 = false;
        uVar73 = 7;
        plVar39 = local_f8;
        param_2 = local_100;
      }
      goto LAB_01046724;
    }
  }
  else {
    uVar74 = 0;
  }
  uVar73 = 7;
  bVar68 = true;
  plVar39 = (long *)0x0;
  param_2 = (long *)0x0;
LAB_01046724:
  FUN_01044850(param_1,plVar39);
  FUN_01044850(param_1,param_2);
  if (!bVar68) {
    if (DAT_0141bbd8 == 0) {
LAB_01046b04:
      pcVar49 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != 0) {
        (*DAT_0141bc60)();
      }
      iVar35 = (*DAT_0141bc18)(uVar74);
      DAT_0146b520 = DAT_0146b520 - iVar35;
LAB_01046794:
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(uVar74);
      if (DAT_0146b5c8 == 0) {
        return uVar73;
      }
      uVar74 = DAT_0146b5c8;
      pcVar49 = DAT_0141bc70;
    }
    (*pcVar49)(uVar74);
  }
  return uVar73;
code_r0x01046af0:
  uVar51 = 0;
  bVar68 = true;
LAB_01046cf0:
  uVar72 = 0;
  pfVar56 = (float *)(local_e0 + 0xc);
  do {
    *(undefined8 *)(lVar65 + uVar72 * 8) = 0;
    if (!bVar68) {
      dVar50 = 0.0;
      cVar6 = *(char *)(param_1 + 0x25);
      pdVar46 = &local_a0;
      uVar64 = uVar51;
      pfVar54 = pfVar56;
      do {
        if (cVar6 == '\0') {
          dVar16 = (double)*pfVar54;
          dVar15 = (double)pfVar54[-1];
        }
        else {
          dVar16 = (double)(long)(int)*pfVar54;
          dVar15 = (double)(long)(int)pfVar54[-1];
        }
        pfVar54 = pfVar54 + 2;
        uVar64 = uVar64 - 1;
        dVar16 = (dVar16 - dVar15) - *pdVar46;
        dVar50 = dVar50 + dVar16 * dVar16;
        *(double *)(lVar65 + uVar72 * 8) = dVar50;
        pdVar46 = pdVar46 + 1;
      } while (uVar64 != 0);
    }
    uVar72 = uVar72 + 1;
    pfVar56 = pfVar56 + 0xc;
  } while (uVar72 != uVar73);
  FUN_010492c8();
  memset((void *)(plVar39[3] + 2),0,(long)*(int *)(param_1 + 0x20) - 2);
  uVar72 = 0;
  lVar65 = local_e0 + (uVar74 + 2 >> 1) * 0x60;
  *(undefined4 *)((long)plVar39 + 0x14) = 1;
  do {
    while( true ) {
      plVar39 = local_e8;
      iVar35 = 0;
      if (*(byte *)(param_1 + 0x26) != 0) {
        iVar35 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x26);
      }
      iVar35 = (int)((ulong)((long)iVar35 * 0x55555555) >> 0x20) - iVar35;
      if ((long)(int)(((iVar35 >> 1) - (iVar35 >> 0x1f)) + uVar57) <= (long)uVar72) {
        uVar37 = FUN_0104842c(param_1,local_e8);
        uVar64 = local_e0;
        uVar73 = (ulong)uVar37;
        if ((uVar37 == 0) && ((uint)uVar72 <= uVar57)) {
          lVar65 = local_e0 + (uVar74 + 2 >> 1) * 0x60;
          goto LAB_01046e9c;
        }
        goto LAB_01047784;
      }
      plVar52 = (long *)(local_e0 + (long)*(int *)(lVar65 + uVar72 * 4) * 0x30);
      FUN_01048944(param_1,local_e8,plVar52);
      lVar70 = *plVar52;
      if (lVar70 == *param_3) break;
      uVar72 = uVar72 + 1;
    }
    if (param_4 == 0) {
      uVar37 = FUN_01048d30(param_1,lVar70,plVar39[1]);
    }
    else {
      uVar37 = FUN_01048ec0();
    }
    uVar73 = (ulong)uVar37;
    uVar72 = uVar72 + 1;
  } while (uVar37 == 0);
  goto LAB_01047784;
  while( true ) {
    uVar37 = FUN_01046628(param_1,local_d0,lVar70,param_4);
    uVar57 = FUN_01044850(param_1,dVar50);
    if (uVar37 != 0) {
      uVar57 = uVar37;
    }
    uVar73 = (ulong)uVar57;
    bVar68 = uVar74 <= uVar72;
    uVar72 = uVar72 + 1;
    if (uVar57 != 0 || bVar68) break;
LAB_01046e9c:
    lVar70 = uVar64 + (long)*(int *)(lVar65 + uVar72 * 4) * 0x30;
    uVar57 = FUN_01046170(param_1,lVar70,param_4,&local_d0);
    dVar50 = local_d0;
    if (uVar57 != 0) {
      uVar73 = (ulong)uVar57;
      break;
    }
  }
LAB_01047784:
  uVar74 = local_e0;
  if (DAT_0141bbd8 == 0) goto LAB_01046b04;
  if (DAT_0146b5c8 != 0) {
    (*DAT_0141bc60)();
  }
  iVar35 = (*DAT_0141bc18)(uVar74);
  DAT_0146b520 = DAT_0146b520 - iVar35;
  goto LAB_01046794;
LAB_01047a10:
  if (DAT_0141bbd8 == 0) {
    (*DAT_0141bc08)(local_f0);
    plVar39 = local_f8;
    param_2 = local_100;
  }
  else {
    if (DAT_0146b5c8 != 0) {
      (*DAT_0141bc60)();
    }
    pvVar40 = local_f0;
    iVar35 = (*DAT_0141bc18)(local_f0);
    DAT_0146b520 = DAT_0146b520 - iVar35;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(pvVar40);
    if (DAT_0146b5c8 != 0) {
      (*DAT_0141bc70)();
    }
  }
  uVar57 = FUN_010449b4(param_1,plVar39);
  if (uVar57 != 0) goto LAB_01047b84;
  dVar50 = (double)param_2[1];
  if (dVar50 == 0.0) {
    uVar57 = FUN_010449b4(param_1,param_2);
    if (uVar57 != 0) goto LAB_01047b84;
    dVar50 = (double)param_2[1];
  }
  local_d0 = (double)plVar39[1];
  lVar65 = *param_2;
  local_a0 = dVar50;
  if (local_e8[1] == 1) {
    uVar57 = FUN_01046628(param_1,lVar65,&local_a0,param_4 + 1);
    if (uVar57 != 0) goto LAB_01047b44;
LAB_01047b68:
    plVar39 = local_f8;
    uVar57 = FUN_01046628(param_1,*local_f8,&local_d0,param_4 + 1);
    if (uVar57 == 0) {
      lVar65 = plVar39[3];
      pcVar49 = FUN_01048d30;
      if (param_4 != 0) {
        pcVar49 = FUN_01048ec0;
      }
      if (!((*(ushort *)(lVar65 + 2) & 0xff00) == 0 && (*(ushort *)(lVar65 + 2) & 0xff) == 0)) {
        uVar72 = 0;
        bVar68 = false;
        do {
          lVar65 = lVar65 + uVar72 * *(byte *)(param_1 + 0x26);
          lVar70 = ((ulong)*(byte *)(lVar65 + 4) << 0x38 | (ulong)*(byte *)(lVar65 + 5) << 0x30 |
                    (ulong)*(byte *)(lVar65 + 6) << 0x28 | (ulong)*(byte *)(lVar65 + 7) << 0x20 |
                    (ulong)*(byte *)(lVar65 + 8) << 0x18 | (ulong)*(byte *)(lVar65 + 9) << 0x10 |
                   (ulong)*(byte *)(lVar65 + 10) << 8) + (ulong)*(byte *)(lVar65 + 0xb);
          if (0 < param_4) {
            for (puVar63 = *(undefined8 **)(param_1 + (lVar70 % 0x61) * 8 + 0xa8);
                puVar63 != (undefined8 *)0x0; puVar63 = (undefined8 *)puVar63[4]) {
              if (puVar63[1] == lVar70) {
                FUN_01044850(param_1,*puVar63);
                *(int *)(local_f8 + 2) = (int)local_f8[2] + 1;
                *puVar63 = local_f8;
                break;
              }
            }
          }
          plVar39 = local_f8;
          uVar57 = (*pcVar49)(param_1,lVar70,local_f8[1]);
          param_2 = local_100;
          if (uVar57 != 0) {
            uVar73 = (ulong)uVar57;
            bVar68 = false;
            goto LAB_01046724;
          }
          lVar65 = plVar39[3];
          uVar57 = (int)uVar72 + 1;
          uVar72 = (ulong)uVar57;
          lVar58 = *param_3;
          if (lVar70 == lVar58) {
            bVar68 = true;
          }
        } while (uVar57 < ((*(ushort *)(lVar65 + 2) & 0xff00) << 8 |
                          (uint)*(ushort *)(lVar65 + 2) << 0x18) >> 0x10);
        plVar39 = local_f8;
        if (local_e8[1] == 1) {
LAB_01047d00:
          if ((*(ushort *)(param_2[3] + 2) & 0xff00) != 0 ||
              (*(ushort *)(param_2[3] + 2) & 0xff) != 0) {
            uVar37 = 0;
            do {
              uVar41 = FUN_01042430(param_1,param_2,uVar37);
              uVar57 = FUN_01049050(param_1,uVar41,param_2,param_4);
              if (uVar57 != 0) goto LAB_01047b84;
              uVar37 = uVar37 + 1;
            } while (uVar37 < ((*(ushort *)(param_2[3] + 2) & 0xff00) << 8 |
                              (uint)*(ushort *)(param_2[3] + 2) << 0x18) >> 0x10);
          }
        }
        else if (!bVar68) goto LAB_01047d7c;
LAB_01047d90:
        uVar57 = FUN_01044850(param_1,plVar39);
        if (uVar57 == 0) {
          uVar73 = FUN_01044850(param_1,param_2);
          uVar73 = uVar73 & 0xffffffff;
          param_2 = (long *)0x0;
        }
        else {
          uVar73 = (ulong)uVar57;
        }
        bVar68 = false;
        plVar39 = (long *)0x0;
        goto LAB_01046724;
      }
      if (local_e8[1] == 1) goto LAB_01047d00;
      lVar58 = *param_3;
LAB_01047d7c:
      uVar57 = FUN_01049050(param_1,lVar58,param_2,param_4);
      if (uVar57 == 0) goto LAB_01047d90;
    }
  }
  else {
    uVar57 = FUN_0104884c(param_1,param_2,&local_d4);
    if (uVar57 == 0) {
      FUN_010488e8(param_1,lVar65,&local_a0,local_d4);
      uVar57 = FUN_010489d8(param_1,lVar65,&local_a0);
      if (uVar57 == 0) goto LAB_01047b68;
    }
LAB_01047b44:
    plVar39 = local_f8;
  }
LAB_01047b84:
  uVar73 = (ulong)uVar57;
  bVar68 = false;
  goto LAB_01046724;
}

