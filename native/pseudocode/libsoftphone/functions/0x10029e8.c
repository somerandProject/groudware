// rea decompile_all
// name: FUN_010029e8
// address: 0x10029e8
// body: available
// range: 0x10029e8-0x1007007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b04 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002be0 to 0xfbc9d8 FUN_00fbc9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010029e8(long *param_1,long *param_2,long *param_3,undefined8 *param_4,int param_5)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  byte *pbVar20;
  undefined8 *puVar21;
  int iVar22;
  byte bVar23;
  short sVar24;
  long lVar25;
  long lVar26;
  code *pcVar27;
  undefined **ppuVar28;
  ulong uVar29;
  byte bVar30;
  byte *pbVar31;
  ulong uVar32;
  byte *pbVar33;
  long *plVar34;
  long *plVar35;
  undefined8 *puVar36;
  byte *__dest;
  long lVar37;
  char *pcVar38;
  long lVar39;
  long *plVar40;
  char *pcVar41;
  long *plVar42;
  long lVar43;
  long *plVar44;
  undefined4 *puVar45;
  undefined8 uVar46;
  long *plVar47;
  void *__src;
  undefined8 *puVar48;
  ulong uVar49;
  undefined8 uVar50;
  char *pcVar51;
  undefined8 uVar52;
  ulong local_f0;
  uint local_ac;
  uint local_a0;
  int local_9c;
  ulong local_98;
  undefined8 local_90;
  long local_88;
  byte *pbStack_80;
  byte *local_78;
  undefined8 uStack_70;
  
  plVar44 = (long *)param_1[2];
  plVar34 = (long *)*param_1;
  if (plVar44 == (long *)0x0) {
    plVar44 = (long *)FUN_00fb9b4c(plVar34,0x128);
    if (plVar44 == (long *)0x0) {
      param_1[2] = 0;
      lVar25 = param_1[0x38];
    }
    else {
      *plVar44 = (long)plVar34;
      lVar25 = plVar34[1];
      if (lVar25 != 0) {
        *(long **)(lVar25 + 0x50) = plVar44;
      }
      plVar44[10] = 0;
      plVar44[0xb] = lVar25;
      plVar34[1] = (long)plVar44;
      *(undefined4 *)((long)plVar44 + 0x44) = 0x26bceaa5;
      plVar44[6] = (long)param_1;
      param_1[2] = (long)plVar44;
      FUN_00ff4408(plVar44,0x9b,0,0,0);
      lVar25 = param_1[0x38];
    }
    if ((lVar25 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar44 == (long *)0x0) {
      return;
    }
  }
  *(ushort *)((long)plVar44 + 0x8c) = *(ushort *)((long)plVar44 + 0x8c) | 0x10;
  lVar25 = *param_1;
  *(undefined4 *)((long)param_1 + 0x54) = 2;
  if ((param_3 == (long *)0x0) || ((int)param_3[1] == 0)) {
    uVar9 = (uint)*(byte *)(lVar25 + 0xa0);
    plVar40 = param_2;
  }
  else {
    if (*(char *)(lVar25 + 0xa1) != '\0') {
      FUN_00fbc9d8(param_1,"corrupt database");
      return;
    }
    uVar9 = FUN_010135f4(lVar25,param_2);
    plVar40 = param_3;
    if ((int)uVar9 < 0) {
      FUN_00fbc9d8(param_1,"unknown database %T",param_2);
      return;
    }
  }
  lVar25 = plVar34[4];
  if (((uVar9 == 1) && (puVar36 = (undefined8 *)*param_1, *(long *)(puVar36[4] + 0x28) == 0)) &&
     (*(char *)((long)param_1 + 0x1f2) == '\0')) {
    iVar10 = FUN_00fcadd4(*puVar36,0,puVar36,&local_88,0,0x21e);
    if (iVar10 != 0) {
      FUN_00fbc9d8(param_1,"unable to open a temporary database file for storing temporary tables");
      *(int *)(param_1 + 3) = iVar10;
      return;
    }
    *(long *)(puVar36[4] + 0x28) = local_88;
    iVar10 = FUN_00fc6a80(local_88,*(undefined4 *)(puVar36 + 0xb),0xffffffff,0);
    if (iVar10 == 7) {
      *(undefined1 *)((long)puVar36 + 0x51) = 1;
      return;
    }
  }
  if (plVar40 == (long *)0x0) {
    return;
  }
  __src = (void *)*plVar40;
  if (__src == (void *)0x0) {
    return;
  }
  if (*(char *)((long)plVar34 + 0x51) != '\0') {
    return;
  }
  uVar49 = (ulong)*(uint *)(plVar40 + 1);
  if (*(char *)((long)plVar34 + 0x152) == '\0') {
LAB_01002c70:
    __dest = (byte *)FUN_00fafe64(uVar49 + 1);
    if (__dest == (byte *)0x0) {
      *(undefined1 *)((long)plVar34 + 0x51) = 1;
      return;
    }
  }
  else {
    if ((uint)*(ushort *)(plVar34 + 0x2a) <= *(uint *)(plVar40 + 1)) {
      plVar40 = plVar34 + 0x2c;
LAB_01002c64:
      *(int *)plVar40 = (int)*plVar40 + 1;
      goto LAB_01002c70;
    }
    __dest = (byte *)plVar34[0x2d];
    if (__dest == (byte *)0x0) {
      plVar40 = (long *)((long)plVar34 + 0x164);
      goto LAB_01002c64;
    }
    iVar11 = *(int *)((long)plVar34 + 0x154);
    iVar10 = iVar11 + 1;
    plVar34[0x2d] = *(long *)__dest;
    *(int *)((long)plVar34 + 0x154) = iVar10;
    *(int *)((long)plVar34 + 0x15c) = *(int *)((long)plVar34 + 0x15c) + 1;
    if ((int)plVar34[0x2b] <= iVar11) {
      *(int *)(plVar34 + 0x2b) = iVar10;
    }
  }
  memcpy(__dest,__src,uVar49);
  __dest[uVar49] = 0;
  bVar23 = *__dest;
  if (bVar23 < 0x5b) {
    if ((bVar23 == 0x22) || (bVar23 == 0x27)) goto LAB_01002cc8;
  }
  else {
    if (bVar23 == 0x60) {
LAB_01002cc8:
      uVar49 = 0;
      uVar32 = 1;
      do {
        bVar30 = __dest[(int)uVar32];
        if (__dest[(int)uVar32] == bVar23) {
          uVar32 = (long)(int)uVar32 + 1;
          bVar30 = bVar23;
          if (__dest[uVar32] != bVar23) goto code_r0x01002d04;
        }
        __dest[uVar49] = bVar30;
        uVar49 = uVar49 + 1;
        uVar32 = (ulong)((int)uVar32 + 1);
      } while( true );
    }
    if (bVar23 == 0x5b) {
      bVar23 = 0x5d;
      goto LAB_01002cc8;
    }
  }
LAB_01002d08:
  uVar49 = (ulong)uVar9;
  if (param_5 == 0) {
    if (param_4 == (undefined8 *)0x0) {
      pbVar20 = (byte *)0x0;
    }
    else {
      pbVar20 = (byte *)FUN_00ff4524(plVar34,*param_4,*(undefined4 *)(param_4 + 1));
      if (pbVar20 != (byte *)0x0) {
        bVar23 = *pbVar20;
        if (bVar23 < 0x5b) {
          if ((bVar23 == 0x22) || (bVar23 == 0x27)) goto LAB_01003270;
        }
        else {
          if (bVar23 == 0x5b) {
            bVar23 = 0x5d;
LAB_01003270:
            uVar32 = 0;
            uVar29 = 1;
            do {
              bVar30 = pbVar20[(int)uVar29];
              if (pbVar20[(int)uVar29] == bVar23) {
                uVar29 = (long)(int)uVar29 + 1;
                bVar30 = bVar23;
                if (pbVar20[uVar29] != bVar23) goto code_r0x010032ac;
              }
              pbVar20[uVar32] = bVar30;
              uVar32 = uVar32 + 1;
              uVar29 = (ulong)((int)uVar29 + 1);
            } while( true );
          }
          if (bVar23 == 0x60) goto LAB_01003270;
        }
      }
    }
  }
  else {
    pbVar20 = (byte *)FUN_00fbcaf4(plVar34,&DAT_0026e451,param_4);
  }
LAB_01002d2c:
  if ((int)param_3[1] == 0) {
    uVar46 = 0;
  }
  else {
    uVar46 = *(undefined8 *)(lVar25 + uVar49 * 0x20);
  }
  lVar26 = *param_1;
  if (((*(char *)(lVar26 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar26 + 0x180) != (code *)0x0)) {
    uVar12 = (**(code **)(lVar26 + 0x180))
                       (*(undefined8 *)(lVar26 + 0x188),0x13,__dest,pbVar20,uVar46,param_1[0x46]);
    if (uVar12 == 1) {
      uVar19 = 0x17;
      pcVar41 = "not authorized";
    }
    else {
      if ((uVar12 & 0xfffffffd) == 0) {
        if (uVar12 != 0) goto LAB_0100320c;
        goto LAB_01002db0;
      }
      uVar19 = 1;
      pcVar41 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar41);
    *(undefined4 *)(param_1 + 3) = uVar19;
    goto LAB_0100320c;
  }
LAB_01002db0:
  local_88 = 0;
  *(undefined4 *)(plVar34 + 0x57) = 0;
  uStack_70 = 0;
  pbStack_80 = __dest;
  local_78 = pbVar20;
  iVar10 = FUN_00fc5b34(plVar34,uVar46,0xe,&local_88);
  lVar26 = local_88;
  if (iVar10 == 0) {
    if (local_88 != 0) {
      iVar10 = *(int *)((long)param_1 + 0x54) + 1;
      *(int *)((long)param_1 + 0x54) = iVar10;
      iVar11 = FUN_00ff4408(plVar44,0x61,0,iVar10,0);
      if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
        if (iVar11 < 0) {
          iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
        }
        lVar25 = plVar44[1] + (long)iVar11 * 0x18;
        pcVar41 = (char *)(lVar25 + 1);
        puVar36 = (undefined8 *)(lVar25 + 0x10);
        FUN_00fd85b8(*plVar44,(long)*pcVar41,*puVar36);
        lVar25 = 0;
        *puVar36 = 0;
        do {
          pcVar51 = (char *)(lVar26 + lVar25);
          lVar25 = lVar25 + 1;
        } while (*pcVar51 != '\0');
        uVar46 = FUN_00ff4524(*plVar44,lVar26,(int)lVar25 - 1U & 0x3fffffff);
        *puVar36 = uVar46;
        *pcVar41 = -1;
      }
      FUN_00ff5194(plVar44,1);
      if (*(char *)(*plVar44 + 0x51) == '\0') {
        FUN_00fb8048(plVar44[4],"result",0xffffffff,1,0);
      }
      FUN_00ff4408(plVar44,0x23,iVar10,1,0);
      lVar25 = local_88;
      if (local_88 != 0) {
        if (DAT_0141bbd8 == 0) {
          (*DAT_0141bc08)(local_88);
        }
        else {
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc60)();
          }
          iVar10 = (*DAT_0141bc18)(lVar25);
          DAT_0146b520 = DAT_0146b520 - iVar10;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(lVar25);
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc70)();
          }
        }
      }
    }
    goto LAB_0100320c;
  }
  if (iVar10 == 0xc) {
    iVar10 = 0;
    iVar11 = 0x38;
LAB_01002e0c:
    uVar12 = iVar11 + iVar10;
    if ((int)uVar12 < 0) {
      uVar12 = uVar12 + 1;
    }
    uVar14 = (int)uVar12 >> 1;
    pcVar41 = *(char **)((long)&PTR_s_application_id_013f1238 +
                        (-(ulong)(uVar14 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar14 << 4));
    pbVar31 = (byte *)pcVar41;
    if (*__dest == 0) {
      uVar32 = 0;
    }
    else {
      uVar32 = (ulong)(uint)*__dest;
      pbVar33 = __dest;
      do {
        pbVar33 = pbVar33 + 1;
        if ((&DAT_002fed8a)[uVar32] != (&DAT_002fed8a)[*pbVar31]) break;
        uVar32 = (ulong)*pbVar33;
        pbVar31 = pbVar31 + 1;
      } while (*pbVar33 != 0);
    }
    uVar29 = (long)((ulong)uVar12 << 0x20) >> 0x21;
    if ((uint)(byte)(&DAT_002fed8a)[uVar32] != (uint)(byte)(&DAT_002fed8a)[*pbVar31])
    goto code_r0x01002e80;
    if (((0x17c7fb5c0f9cfedU >> (uVar29 & 0x3f) & 1) == 0) &&
       (iVar10 = FUN_00ff4768(param_1), iVar10 != 0)) goto LAB_0100320c;
    switch((&DAT_013f1240)[uVar29 * 0x10]) {
    case 0:
      uVar19 = *(undefined4 *)(&DAT_013f1244 + uVar29 * 0x10);
      FUN_00fbcd8c(plVar44,uVar9);
      if (((pbVar20 == (byte *)0x0) || (uVar14 == 0xb)) || (uVar14 == 0x14)) {
        uVar14 = FUN_00fbcc40(plVar44,3,&DAT_00301588);
        uVar12 = *(uint *)((long)plVar44 + 0x3c);
        if (uVar14 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)uVar14 * 0x18 + 4) = uVar9;
        }
        if (uVar14 + 1 < uVar12) {
          lVar25 = plVar44[1] + (ulong)(uVar14 + 1) * 0x18;
          *(uint *)(lVar25 + 4) = uVar9;
          *(undefined4 *)(lVar25 + 0xc) = uVar19;
        }
        goto LAB_01006ce4;
      }
      uVar12 = FUN_00fbcc40(plVar44,3,&DAT_0030157c);
      if (uVar12 < *(uint *)((long)plVar44 + 0x3c)) {
        *(uint *)(plVar44[1] + (ulong)uVar12 * 0x18 + 4) = uVar9;
      }
      local_90 = local_90 & 0xffffffff00000000;
      FUN_00ff06d4(pbVar20,&local_90);
      uVar14 = *(uint *)((long)plVar44 + 0x3c);
      if (uVar12 + 1 < uVar14) {
        *(int *)(plVar44[1] + (ulong)(uVar12 + 1) * 0x18 + 4) = (int)local_90;
      }
      if (uVar12 + 2 < uVar14) {
        lVar25 = plVar44[1] + (ulong)(uVar12 + 2) * 0x18;
        *(uint *)(lVar25 + 4) = uVar9;
        *(undefined4 *)(lVar25 + 8) = uVar19;
      }
      break;
    case 1:
      uVar46 = *(undefined8 *)(lVar25 + uVar49 * 0x20 + 8);
      if (pbVar20 == (byte *)0x0) {
        uVar49 = FUN_00ff3120(uVar46);
        uVar49 = uVar49 & 0xffffffff;
        pcVar41 = "auto_vacuum";
        goto LAB_01006ee8;
      }
      iVar10 = FUN_01035548();
      *(char *)((long)plVar34 + 0x53) = (char)iVar10;
      iVar11 = FUN_00ff3060(uVar46,iVar10);
      if ((iVar11 == 0) && (iVar10 - 1U < 2)) {
        uVar14 = FUN_00fbcc40(plVar44,6,&DAT_00301549);
        uVar12 = *(uint *)((long)plVar44 + 0x3c);
        if (uVar14 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)uVar14 * 0x18 + 4) = uVar9;
        }
        if (uVar14 + 1 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)(uVar14 + 1) * 0x18 + 4) = uVar9;
        }
        uVar15 = uVar14 + 4;
        if (uVar14 + 2 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)(uVar14 + 2) * 0x18 + 8) = uVar15;
        }
        if (uVar15 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)uVar15 * 0x18 + 4) = iVar10 - 1U;
        }
        if (uVar14 + 5 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)(uVar14 + 5) * 0x18 + 4) = uVar9;
        }
        FUN_00fbcd8c(plVar44,uVar9);
      }
      break;
    case 2:
      if (pbVar20 != (byte *)0x0) {
        uVar9 = *(uint *)(&DAT_013f1244 + uVar29 * 0x10) & 0xfff7ffff;
        if (*(char *)((long)plVar34 + 0x4f) != '\0') {
          uVar9 = *(uint *)(&DAT_013f1244 + uVar29 * 0x10);
        }
        cVar8 = FUN_01035900(pbVar20,1,0);
        if (cVar8 == '\0') {
          *(uint *)((long)plVar34 + 0x2c) = *(uint *)((long)plVar34 + 0x2c) & (uVar9 ^ 0xffffffff);
          if (uVar9 == 0x1000000) {
            plVar34[100] = 0;
          }
        }
        else {
          *(uint *)((long)plVar34 + 0x2c) = *(uint *)((long)plVar34 + 0x2c) | uVar9;
        }
        FUN_00ff4408(plVar44,0x90,0,0,0);
        goto LAB_01006be8;
      }
      uVar49 = (ulong)((*(uint *)(&DAT_013f1244 + uVar29 * 0x10) & *(uint *)((long)plVar34 + 0x2c))
                      != 0);
      goto LAB_01006ee8;
    default:
      if (pbVar20 != (byte *)0x0) {
        local_90 = (ulong)local_90._4_4_ << 0x20;
        FUN_00ff06d4(pbVar20,&local_90);
        FUN_00fc2a1c(plVar34,local_90 & 0xffffffff);
      }
      pcVar41 = "timeout";
      uVar49 = (long)(int)plVar34[0x61];
      goto LAB_01006ee8;
    case 4:
      if (pbVar20 != (byte *)0x0) {
        local_90 = (ulong)local_90._4_4_ << 0x20;
        FUN_00ff06d4(pbVar20,&local_90);
        lVar25 = lVar25 + uVar49 * 0x20;
        *(int *)(*(long *)(lVar25 + 0x18) + 0x74) = (int)local_90;
        iVar11 = (int)local_90;
        goto LAB_010038b4;
      }
      pcVar41 = "cache_size";
      uVar49 = (ulong)*(int *)(*(long *)(lVar25 + uVar49 * 0x20 + 0x18) + 0x74);
      goto LAB_01006ee8;
    case 5:
      if (pbVar20 != (byte *)0x0) {
        cVar8 = FUN_01035900(pbVar20,1,0);
        FUN_01035a94(plVar34,cVar8 != '\0');
      }
      break;
    case 6:
      FUN_00ff5194(plVar44,2);
      *(undefined4 *)((long)param_1 + 0x54) = 2;
      if ((*(char *)(*plVar44 + 0x51) == '\0') &&
         (FUN_00fb8048(plVar44[4],&DAT_00294aad,0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0')
         ) {
        FUN_00fb8048(plVar44[4] + 0x38,&DAT_0028ce4e,0xffffffff,1,0);
      }
      plVar40 = (long *)plVar34[0x53];
      if (plVar40 != (long *)0x0) {
        iVar10 = 0;
        do {
          puVar36 = (undefined8 *)plVar40[2];
          FUN_00ff4408(plVar44,0x19,iVar10,1,0);
          uVar46 = *puVar36;
          uVar19 = FUN_00ff4408(plVar44,0x61,0,2,0);
          FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
          FUN_00ff4408(plVar44,0x23,1,2,0);
          plVar40 = (long *)*plVar40;
          iVar10 = iVar10 + 1;
        } while (plVar40 != (long *)0x0);
      }
      break;
    case 7:
      FUN_00ff5194(plVar44,1);
      *(undefined4 *)((long)param_1 + 0x54) = 1;
      if (*(char *)(*plVar44 + 0x51) == '\0') {
        FUN_00fb8048(plVar44[4],"compile_option",0xffffffff,1,0);
      }
      uVar19 = FUN_00ff4408(plVar44,0x61,0,1,0);
      FUN_00fbcdd4(plVar44,uVar19,"ENABLE_RTREE",0);
      FUN_00ff4408(plVar44,0x23,1,1,0);
      uVar19 = FUN_00ff4408(plVar44,0x61,0,1,0);
      FUN_00fbcdd4(plVar44,uVar19,"SYSTEM_MALLOC",0);
      FUN_00ff4408(plVar44,0x23,1,1,0);
      uVar19 = FUN_00ff4408(plVar44,0x61,0,1,0);
      pcVar41 = "THREADSAFE=1";
      goto LAB_01006dcc;
    case 9:
      FUN_00ff5194(plVar44,3);
      *(undefined4 *)((long)param_1 + 0x54) = 3;
      if (((*(char *)(*plVar44 + 0x51) == '\0') &&
          (FUN_00fb8048(plVar44[4],&DAT_00294aad,0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0'
          )) && (FUN_00fb8048(plVar44[4] + 0x38,&DAT_0028ce4e,0xffffffff,1,0),
                *(char *)(*plVar44 + 0x51) == '\0')) {
        FUN_00fb8048(plVar44[4] + 0x70,&DAT_002c7c5b,0xffffffff,1,0);
      }
      iVar10 = (int)plVar34[5];
      if (0 < iVar10) {
        lVar25 = 0;
        uVar49 = 0;
        do {
          if (*(long *)(plVar34[4] + lVar25 + 8) != 0) {
            FUN_00ff4408(plVar44,0x19,uVar49 & 0xffffffff,1,0);
            uVar46 = *(undefined8 *)(plVar34[4] + lVar25);
            uVar19 = FUN_00ff4408(plVar44,0x61,0,2,0);
            FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
            puVar45 = &DAT_002bc31a;
            lVar26 = **(long **)(*(long *)(plVar34[4] + lVar25 + 8) + 8);
            if (*(char *)(lVar26 + 0x13) == '\0') {
              puVar45 = *(undefined4 **)(lVar26 + 0xd0);
            }
            uVar19 = FUN_00ff4408(plVar44,0x61,0,3,0);
            FUN_00fbcdd4(plVar44,uVar19,puVar45,0);
            FUN_00ff4408(plVar44,0x23,1,3,0);
            iVar10 = (int)plVar34[5];
          }
          uVar49 = uVar49 + 1;
          lVar25 = lVar25 + 0x20;
        } while ((long)uVar49 < (long)iVar10);
      }
      break;
    case 10:
      FUN_00fbcd8c(plVar44,uVar9);
      if (pbVar20 == (byte *)0x0) {
        FUN_00ff5194(plVar44,1);
        if (*(char *)(*plVar44 + 0x51) == '\0') {
          FUN_00fb8048(plVar44[4],"cache_size",0xffffffff,1,0);
        }
        *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + 2;
        uVar14 = FUN_00fbcc40(plVar44,9,&DAT_00301525);
        uVar12 = *(uint *)((long)plVar44 + 0x3c);
        if (uVar14 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)uVar14 * 0x18 + 4) = uVar9;
        }
        if (uVar14 + 1 < uVar12) {
          *(uint *)(plVar44[1] + (ulong)(uVar14 + 1) * 0x18 + 4) = uVar9;
        }
        if (uVar14 + 6 < uVar12) {
          *(undefined4 *)(plVar44[1] + (ulong)(uVar14 + 6) * 0x18 + 4) = 2000;
        }
      }
      else {
        local_90 = local_90 & 0xffffffff00000000;
        FUN_00ff06d4(pbVar20,&local_90);
        iVar10 = 0x7fffffff;
        if ((int)local_90 != -0x80000000) {
          iVar10 = -(int)local_90;
        }
        iVar11 = (int)local_90;
        if ((int)local_90 < 0) {
          iVar11 = iVar10;
        }
        plVar40 = param_1;
        if ((long *)param_1[0x38] != (long *)0x0) {
          plVar40 = (long *)param_1[0x38];
        }
        FUN_01012794(param_1,uVar9);
        *(uint *)(plVar40 + 0x2d) = *(uint *)(plVar40 + 0x2d) | 1 << (ulong)(uVar9 & 0x1f);
        FUN_00ff4408(plVar44,0x19,iVar11,1,0);
        FUN_00ff4408(plVar44,0x34,uVar9,3,1);
        lVar25 = lVar25 + uVar49 * 0x20;
        *(int *)(*(long *)(lVar25 + 0x18) + 0x74) = iVar11;
LAB_010038b4:
        FUN_010350c8(*(undefined8 *)(lVar25 + 8),iVar11);
      }
      break;
    case 0xb:
      if (pbVar20 == (byte *)0x0) {
        iVar10 = FUN_00ff4768(param_1);
        if (iVar10 == 0) {
          FUN_00ff5194(plVar44,1);
          if (*(char *)(*plVar44 + 0x51) == '\0') {
            FUN_00fb8048(plVar44[4],"encoding",0xffffffff,1,0);
          }
          FUN_00ff4408(plVar44,0x61,0,1,0);
          uVar19 = 0xffffffff;
          uVar46 = 0xfffffffe;
          pcVar41 = (&PTR_DAT_013f15c8)[(ulong)*(byte *)(*param_1 + 0x4e) * 2];
          goto LAB_01006dd0;
        }
        break;
      }
      lVar25 = *(long *)(plVar34[4] + 0x18);
      if ((*(ushort *)(lVar25 + 0x72) & 5) == 1) break;
      iVar10 = FUN_00fb2f84(pbVar20,&DAT_002a9789);
      if (iVar10 == 0) {
        ppuVar28 = &PTR_DAT_013f15c8;
      }
      else {
        iVar10 = FUN_00fb2f84(pbVar20,"UTF-8");
        if (iVar10 == 0) {
          ppuVar28 = (undefined **)&UNK_013f15d8;
        }
        else {
          iVar10 = FUN_00fb2f84(pbVar20,"UTF-16le");
          if (iVar10 == 0) {
            ppuVar28 = (undefined **)&UNK_013f15e8;
          }
          else {
            iVar10 = FUN_00fb2f84(pbVar20,"UTF-16be");
            if (iVar10 == 0) {
              ppuVar28 = (undefined **)&UNK_013f15f8;
            }
            else {
              iVar10 = FUN_00fb2f84(pbVar20,"UTF16le");
              if (iVar10 == 0) {
                ppuVar28 = (undefined **)&UNK_013f1608;
              }
              else {
                iVar10 = FUN_00fb2f84(pbVar20,"UTF16be");
                if (iVar10 == 0) {
                  ppuVar28 = (undefined **)&UNK_013f1618;
                }
                else {
                  iVar10 = FUN_00fb2f84(pbVar20,"UTF-16");
                  if (iVar10 == 0) {
                    ppuVar28 = (undefined **)&UNK_013f1628;
                  }
                  else {
                    iVar10 = FUN_00fb2f84(pbVar20,"UTF16");
                    if (iVar10 != 0) {
                      FUN_00fbc9d8(param_1,"unsupported encoding: %s",pbVar20);
                      break;
                    }
                    ppuVar28 = (undefined **)&UNK_013f1638;
                  }
                }
              }
            }
          }
        }
      }
      cVar8 = '\x02';
      if (*(char *)(ppuVar28 + 1) != '\0') {
        cVar8 = *(char *)(ppuVar28 + 1);
      }
      *(char *)((long)plVar34 + 0x4e) = cVar8;
      *(char *)(lVar25 + 0x71) = cVar8;
      break;
    case 0xc:
      iVar11 = *(int *)((long)param_1 + 0x54);
      iVar10 = iVar11 + 6;
      *(int *)((long)param_1 + 0x54) = iVar10;
      plVar44 = (long *)FUN_0100a3c8(param_1);
      FUN_00ff5194(plVar44,4);
      if ((((*(char *)(*plVar44 + 0x51) == '\0') &&
           (FUN_00fb8048(plVar44[4],"table",0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0')) &&
          (FUN_00fb8048(plVar44[4] + 0x38,"rowid",0xffffffff,1,0),
          *(char *)(*plVar44 + 0x51) == '\0')) &&
         (FUN_00fb8048(plVar44[4] + 0x70,"parent",0xffffffff,1,0),
         *(char *)(*plVar44 + 0x51) == '\0')) {
        FUN_00fb8048(plVar44[4] + 0xa8,&DAT_0028f373,0xffffffff,1,0);
      }
      FUN_01012794(param_1,uVar9);
      puVar36 = *(undefined8 **)(*(long *)(plVar34[4] + uVar49 * 0x20 + 0x18) + 0x10);
      if (puVar36 != (undefined8 *)0x0) {
        do {
          if (pbVar20 == (byte *)0x0) {
            puVar48 = (undefined8 *)puVar36[2];
            puVar36 = (undefined8 *)*puVar36;
          }
          else {
            puVar48 = (undefined8 *)FUN_00fbc904(param_1,0,pbVar20,uVar46);
            puVar36 = (undefined8 *)0x0;
          }
          if ((puVar48 != (undefined8 *)0x0) && (puVar48[4] != 0)) {
            FUN_0100aa64(param_1,uVar9,*(undefined4 *)(puVar48 + 7),0,*puVar48);
            iVar16 = iVar10 + *(short *)((long)puVar48 + 0x3e);
            if (*(int *)((long)param_1 + 0x54) < iVar16) {
              *(int *)((long)param_1 + 0x54) = iVar16;
            }
            FUN_0100a8b0(param_1,0,uVar9,puVar48,0x36);
            uVar52 = *puVar48;
            uVar19 = FUN_00ff4408(plVar44,0x61,0,iVar11 + 1,0);
            FUN_00fbcdd4(plVar44,uVar19,uVar52,0);
            lVar25 = puVar48[4];
            if (lVar25 == 0) {
              iVar16 = 1;
            }
            else {
              iVar16 = 1;
              do {
                puVar21 = (undefined8 *)FUN_00fc57d8(plVar34,*(undefined8 *)(lVar25 + 0x10),uVar46);
                if (puVar21 != (undefined8 *)0x0) {
                  local_90 = 0;
                  FUN_0100aa64(param_1,uVar9,*(undefined4 *)(puVar21 + 7),0,*puVar21);
                  iVar18 = FUN_01030734(param_1,puVar21,lVar25,&local_90,0);
                  uVar49 = local_90;
                  if (iVar18 != 0) goto LAB_0100320c;
                  if (local_90 == 0) {
                    FUN_0100a8b0(param_1,iVar16,uVar9,puVar21,0x36);
                  }
                  else {
                    FUN_00ff4408(plVar44,0x36,iVar16,*(undefined4 *)(local_90 + 0x50),uVar9);
                    FUN_0100ab78(param_1,uVar49);
                  }
                }
                lVar25 = *(long *)(lVar25 + 8);
                iVar16 = iVar16 + 1;
              } while (lVar25 != 0);
            }
            if ((int)param_1[10] < iVar16) {
              *(int *)(param_1 + 10) = iVar16;
            }
            uVar12 = FUN_00ff4408(plVar44,0x6c,0,0,0);
            lVar25 = puVar48[4];
            if (lVar25 != 0) {
              iVar16 = 1;
              do {
                lVar26 = FUN_00fc57d8(plVar34,*(undefined8 *)(lVar25 + 0x10),uVar46);
                local_98 = 0;
                local_90 = 0;
                if (lVar26 != 0) {
                  FUN_01030734(param_1,lVar26,lVar25,&local_90,&local_98);
                }
                puVar21 = (undefined8 *)plVar44[6];
                uVar14 = *(uint *)(puVar21 + 0xf);
                *(uint *)(puVar21 + 0xf) = uVar14 + 1;
                if ((uVar14 & uVar14 - 1) == 0) {
                  uVar52 = *puVar21;
                  uVar50 = puVar21[0x10];
                  lVar43 = FUN_00fc76fc(uVar52,uVar50,
                                        -(ulong)((uVar14 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000
                                        | (ulong)(uVar14 << 1 | 1) << 2);
                  if (lVar43 == 0) {
                    FUN_00faf0e0(uVar52,uVar50);
                  }
                  puVar21[0x10] = lVar43;
                }
                else {
                  lVar43 = puVar21[0x10];
                }
                uVar49 = local_90;
                if (lVar43 != 0) {
                  *(undefined4 *)(lVar43 + (long)(int)uVar14 * 4) = 0xffffffff;
                }
                uVar15 = ~uVar14;
                if ((lVar26 == 0) || (local_90 != 0)) {
                  uVar32 = (ulong)*(uint *)(lVar25 + 0x28);
                  if (0 < (int)*(uint *)(lVar25 + 0x28)) {
                    lVar39 = 0;
                    lVar43 = 0;
                    puVar45 = (undefined4 *)(lVar25 + 0x40);
                    do {
                      puVar2 = puVar45;
                      if (local_98 != 0) {
                        puVar2 = (undefined4 *)(local_98 + lVar39);
                      }
                      iVar18 = iVar10 + (int)lVar43;
                      FUN_0100fe9c(plVar44,puVar48,0,*puVar2,iVar18);
                      FUN_00ff4408(plVar44,0x4c,iVar18,uVar15,0);
                      uVar32 = (ulong)*(int *)(lVar25 + 0x28);
                      lVar43 = lVar43 + 1;
                      lVar39 = lVar39 + 4;
                      puVar45 = puVar45 + 4;
                    } while (lVar43 < (long)uVar32);
                  }
                  if (lVar26 != 0) {
                    uVar52 = FUN_0102d548(plVar44,uVar49);
                    uVar19 = *(undefined4 *)(lVar25 + 0x28);
                    uVar13 = FUN_00ff4408(plVar44,0x31,iVar10,uVar32 & 0xffffffff,iVar11 + 5);
                    FUN_00fbcdd4(plVar44,uVar13,uVar52,uVar19);
                    FUN_00fbcbc4(plVar44,0x45,iVar16,uVar15,iVar11 + 5,0);
                  }
                }
                else {
                  iVar18 = *(int *)(lVar25 + 0x40);
                  if (iVar18 == *(short *)((long)puVar48 + 0x3c)) {
                    uVar52 = 0x67;
                    iVar18 = iVar10;
                    iVar22 = 0;
                  }
                  else {
                    FUN_00ff4408(plVar44,0x2f,0,iVar18,iVar10);
                    FUN_01010154(plVar44,puVar48,iVar18,iVar10);
                    FUN_00ff4408(plVar44,0x4c,iVar10,uVar15,0);
                    uVar52 = 0x26;
                    iVar18 = *(int *)((long)plVar44 + 0x3c) + 3;
                    iVar22 = iVar10;
                  }
                  FUN_00ff4408(plVar44,uVar52,iVar22,iVar18,0);
                  FUN_00ff4408(plVar44,0x46,iVar16,0,iVar10);
                  FUN_00ff4408(plVar44,0x10,0,uVar15,0);
                  uVar15 = *(uint *)((long)plVar44 + 0x3c);
                  if (1 < uVar15) {
                    *(uint *)(plVar44[1] + (ulong)(uVar15 - 2) * 0x18 + 8) = uVar15;
                  }
                  *(uint *)(plVar44[6] + 100) = uVar15 - 1;
                }
                FUN_00ff4408(plVar44,0x67,0,iVar11 + 2,0);
                lVar26 = *(long *)(lVar25 + 0x10);
                iVar18 = FUN_00ff4408(plVar44,0x61,0,iVar11 + 3,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar18 < 0) {
                    iVar18 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar43 = plVar44[1] + (long)iVar18 * 0x18;
                  pcVar41 = (char *)(lVar43 + 1);
                  puVar21 = (undefined8 *)(lVar43 + 0x10);
                  FUN_00fd85b8(*plVar44,(long)*pcVar41,*puVar21);
                  *puVar21 = 0;
                  if (lVar26 == 0) {
                    cVar8 = '\0';
                  }
                  else {
                    lVar43 = 0;
                    do {
                      pcVar51 = (char *)(lVar26 + lVar43);
                      lVar43 = lVar43 + 1;
                    } while (*pcVar51 != '\0');
                    uVar52 = FUN_00ff4524(*plVar44,lVar26,(int)lVar43 - 1U & 0x3fffffff);
                    cVar8 = -1;
                    *puVar21 = uVar52;
                  }
                  *pcVar41 = cVar8;
                }
                FUN_00ff4408(plVar44,0x19,iVar16 + -1,iVar11 + 4,0);
                FUN_00ff4408(plVar44,0x23,iVar11 + 1,4,0);
                lVar26 = plVar44[6];
                if ((-1 < (int)uVar14) && (lVar43 = *(long *)(lVar26 + 0x80), lVar43 != 0)) {
                  *(undefined4 *)(lVar43 + (ulong)uVar14 * 4) =
                       *(undefined4 *)((long)plVar44 + 0x3c);
                }
                *(int *)(lVar26 + 100) = *(int *)((long)plVar44 + 0x3c) + -1;
                FUN_00faf0e0(plVar34,local_98);
                lVar25 = *(long *)(lVar25 + 8);
                iVar16 = iVar16 + 1;
              } while (lVar25 != 0);
            }
            FUN_00ff4408(plVar44,9,0,uVar12 + 1,0);
            uVar14 = *(uint *)((long)plVar44 + 0x3c);
            if (uVar12 < uVar14) {
              *(uint *)(plVar44[1] + (ulong)uVar12 * 0x18 + 8) = uVar14;
            }
            *(uint *)(plVar44[6] + 100) = uVar14 - 1;
          }
        } while (puVar36 != (undefined8 *)0x0);
      }
      break;
    case 0xd:
      if ((pbVar20 != (byte *)0x0) && (lVar25 = FUN_00fc57d8(plVar34,pbVar20,uVar46), lVar25 != 0))
      {
        plVar44 = (long *)FUN_0100a3c8(param_1);
        lVar26 = *(long *)(lVar25 + 0x20);
        if (lVar26 != 0) {
          FUN_00ff5194(plVar44,8);
          *(undefined4 *)((long)param_1 + 0x54) = 8;
          FUN_01012794(param_1,uVar9);
          if ((((*(char *)(*plVar44 + 0x51) == '\0') &&
               (FUN_00fb8048(plVar44[4],&DAT_00286a4e,0xffffffff,1,0),
               *(char *)(*plVar44 + 0x51) == '\0')) &&
              (FUN_00fb8048(plVar44[4] + 0x38,&DAT_00294aad,0xffffffff,1,0),
              *(char *)(*plVar44 + 0x51) == '\0')) &&
             (((FUN_00fb8048(plVar44[4] + 0x70,"table",0xffffffff,1,0),
               *(char *)(*plVar44 + 0x51) == '\0' &&
               (FUN_00fb8048(plVar44[4] + 0xa8,&DAT_0028cdd2,0xffffffff,1,0),
               *(char *)(*plVar44 + 0x51) == '\0')) &&
              ((FUN_00fb8048(plVar44[4] + 0xe0,&DAT_00286bf2,0xffffffff,1,0),
               *(char *)(*plVar44 + 0x51) == '\0' &&
               ((FUN_00fb8048(plVar44[4] + 0x118,"on_update",0xffffffff,1,0),
                *(char *)(*plVar44 + 0x51) == '\0' &&
                (FUN_00fb8048(plVar44[4] + 0x150,"on_delete",0xffffffff,1,0),
                *(char *)(*plVar44 + 0x51) == '\0')))))))) {
            FUN_00fb8048(plVar44[4] + 0x188,"match",0xffffffff,1,0);
          }
          iVar10 = 0;
          do {
            if (0 < *(int *)(lVar26 + 0x28)) {
              uVar49 = 0;
              do {
                pcVar51 = "NO ACTION";
                uVar9 = *(byte *)(lVar26 + 0x2d) - 6;
                pcVar41 = pcVar51;
                if (uVar9 < 4) {
                  pcVar41 = (&PTR_s_RESTRICT_013f19e8)[(char)uVar9];
                }
                uVar9 = *(byte *)(lVar26 + 0x2e) - 6;
                if (uVar9 < 4) {
                  pcVar51 = (&PTR_s_RESTRICT_013f19e8)[(char)uVar9];
                }
                lVar43 = *(long *)(lVar26 + uVar49 * 0x10 + 0x48);
                FUN_00ff4408(plVar44,0x19,iVar10,1,0);
                FUN_00ff4408(plVar44,0x19,uVar49 & 0xffffffff,2,0);
                lVar39 = *(long *)(lVar26 + 0x10);
                iVar11 = FUN_00ff4408(plVar44,0x61,0,3,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar11 < 0) {
                    iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar37 = plVar44[1] + (long)iVar11 * 0x18;
                  pcVar38 = (char *)(lVar37 + 1);
                  puVar36 = (undefined8 *)(lVar37 + 0x10);
                  FUN_00fd85b8(*plVar44,(long)*pcVar38,*puVar36);
                  *puVar36 = 0;
                  if (lVar39 == 0) {
                    cVar8 = '\0';
                  }
                  else {
                    lVar37 = 0;
                    do {
                      pcVar1 = (char *)(lVar39 + lVar37);
                      lVar37 = lVar37 + 1;
                    } while (*pcVar1 != '\0');
                    uVar46 = FUN_00ff4524(*plVar44,lVar39,(int)lVar37 - 1U & 0x3fffffff);
                    cVar8 = -1;
                    *puVar36 = uVar46;
                  }
                  *pcVar38 = cVar8;
                }
                lVar39 = *(long *)(*(long *)(lVar25 + 8) +
                                  (long)*(int *)(lVar26 + uVar49 * 0x10 + 0x40) * 0x30);
                iVar11 = FUN_00ff4408(plVar44,0x61,0,4,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar11 < 0) {
                    iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar37 = plVar44[1] + (long)iVar11 * 0x18;
                  pcVar38 = (char *)(lVar37 + 1);
                  puVar36 = (undefined8 *)(lVar37 + 0x10);
                  FUN_00fd85b8(*plVar44,(long)*pcVar38,*puVar36);
                  *puVar36 = 0;
                  if (lVar39 == 0) {
                    cVar8 = '\0';
                  }
                  else {
                    lVar37 = 0;
                    do {
                      pcVar1 = (char *)(lVar39 + lVar37);
                      lVar37 = lVar37 + 1;
                    } while (*pcVar1 != '\0');
                    uVar46 = FUN_00ff4524(*plVar44,lVar39,(int)lVar37 - 1U & 0x3fffffff);
                    cVar8 = -1;
                    *puVar36 = uVar46;
                  }
                  *pcVar38 = cVar8;
                }
                uVar19 = 0x1c;
                if (lVar43 != 0) {
                  uVar19 = 0x61;
                }
                iVar11 = FUN_00ff4408(plVar44,uVar19,0,5,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar11 < 0) {
                    iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar39 = plVar44[1] + (long)iVar11 * 0x18;
                  pcVar38 = (char *)(lVar39 + 1);
                  puVar36 = (undefined8 *)(lVar39 + 0x10);
                  FUN_00fd85b8(*plVar44,(long)*pcVar38,*puVar36);
                  *puVar36 = 0;
                  if (lVar43 == 0) {
                    cVar8 = '\0';
                  }
                  else {
                    lVar39 = 0;
                    do {
                      pcVar1 = (char *)(lVar43 + lVar39);
                      lVar39 = lVar39 + 1;
                    } while (*pcVar1 != '\0');
                    uVar46 = FUN_00ff4524(*plVar44,lVar43,(int)lVar39 - 1U & 0x3fffffff);
                    cVar8 = -1;
                    *puVar36 = uVar46;
                  }
                  *pcVar38 = cVar8;
                }
                iVar11 = FUN_00ff4408(plVar44,0x61,0,6,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar11 < 0) {
                    iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar43 = plVar44[1] + (long)iVar11 * 0x18;
                  pcVar38 = (char *)(lVar43 + 1);
                  puVar36 = (undefined8 *)(lVar43 + 0x10);
                  FUN_00fd85b8(*plVar44,(long)*pcVar38,*puVar36);
                  lVar43 = 0;
                  *puVar36 = 0;
                  do {
                    pcVar1 = pcVar51 + lVar43;
                    lVar43 = lVar43 + 1;
                  } while (*pcVar1 != '\0');
                  uVar46 = FUN_00ff4524(*plVar44,pcVar51,(int)lVar43 - 1U & 0x3fffffff);
                  *puVar36 = uVar46;
                  *pcVar38 = -1;
                }
                iVar11 = FUN_00ff4408(plVar44,0x61,0,7,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar11 < 0) {
                    iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar43 = plVar44[1] + (long)iVar11 * 0x18;
                  pcVar51 = (char *)(lVar43 + 1);
                  puVar36 = (undefined8 *)(lVar43 + 0x10);
                  FUN_00fd85b8(*plVar44,(long)*pcVar51,*puVar36);
                  lVar43 = 0;
                  *puVar36 = 0;
                  do {
                    pcVar38 = pcVar41 + lVar43;
                    lVar43 = lVar43 + 1;
                  } while (*pcVar38 != '\0');
                  uVar46 = FUN_00ff4524(*plVar44,pcVar41,(int)lVar43 - 1U & 0x3fffffff);
                  *puVar36 = uVar46;
                  *pcVar51 = -1;
                }
                iVar11 = FUN_00ff4408(plVar44,0x61,0,8,0);
                if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                  if (iVar11 < 0) {
                    iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                  }
                  lVar43 = plVar44[1] + (long)iVar11 * 0x18;
                  FUN_00fd85b8(*plVar44,(long)*(char *)(lVar43 + 1),*(undefined8 *)(lVar43 + 0x10));
                  *(undefined8 *)(lVar43 + 0x10) = 0;
                  uVar46 = FUN_00ff4524(*plVar44,&DAT_00295b9c,4);
                  *(undefined8 *)(lVar43 + 0x10) = uVar46;
                  *(undefined1 *)(lVar43 + 1) = 0xff;
                }
                FUN_00ff4408(plVar44,0x23,1,8,0);
                uVar49 = uVar49 + 1;
              } while ((long)uVar49 < (long)*(int *)(lVar26 + 0x28));
            }
            lVar26 = *(long *)(lVar26 + 8);
            iVar10 = iVar10 + 1;
          } while (lVar26 != 0);
        }
      }
      break;
    case 0xe:
      if (((pbVar20 == (byte *)0x0) || (iVar10 = FUN_00ff06d4(pbVar20,&local_90), iVar10 == 0)) ||
         ((int)local_90 < 1)) {
        local_90 = CONCAT44(local_90._4_4_,0x7fffffff);
      }
      plVar40 = param_1;
      if ((long *)param_1[0x38] != (long *)0x0) {
        plVar40 = (long *)param_1[0x38];
      }
      FUN_01012794(param_1,uVar9);
      *(uint *)(plVar40 + 0x2d) = *(uint *)(plVar40 + 0x2d) | 1 << (ulong)(uVar9 & 0x1f);
      FUN_00ff4408(plVar44,0x19,local_90 & 0xffffffff,1,0);
      uVar12 = FUN_00ff4408(plVar44,0x8f,uVar9,0,0);
      FUN_00ff4408(plVar44,0x23,1,0,0);
      FUN_00ff4408(plVar44,0x25,1,0xffffffff,0);
      FUN_00ff4408(plVar44,0x89,1,(ulong)uVar12,0);
      uVar9 = *(uint *)((long)plVar44 + 0x3c);
      if (uVar12 < uVar9) {
        *(uint *)(plVar44[1] + (ulong)uVar12 * 0x18 + 8) = uVar9;
      }
      *(uint *)(plVar44[6] + 100) = uVar9 - 1;
      break;
    case 0xf:
      if ((pbVar20 != (byte *)0x0) && (lVar25 = FUN_00ff05d0(plVar34,pbVar20,uVar46), lVar25 != 0))
      {
        uVar49 = 0xdfe85f7717335a >> (uVar29 & 0x3f);
        bVar7 = (uVar49 & 1) != 0;
        uVar19 = 6;
        if (bVar7) {
          uVar19 = 3;
        }
        lVar26 = 0x58;
        if (bVar7) {
          lVar26 = 0x56;
        }
        uVar4 = *(ushort *)(lVar25 + lVar26);
        *(undefined4 *)((long)param_1 + 0x54) = uVar19;
        lVar26 = *(long *)(lVar25 + 0x18);
        FUN_00ff5194(plVar44);
        FUN_01012794(param_1,uVar9);
        if (((*(char *)(*plVar44 + 0x51) == '\0') &&
            (FUN_00fb8048(plVar44[4],"seqno",0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0'))
           && (FUN_00fb8048(plVar44[4] + 0x38,&DAT_002b8645,0xffffffff,1,0),
              *(char *)(*plVar44 + 0x51) == '\0')) {
          FUN_00fb8048(plVar44[4] + 0x70,&DAT_0028ce4e,0xffffffff,1,0);
        }
        if (((((uVar49 & 1) == 0) && (*(char *)(*plVar44 + 0x51) == '\0')) &&
            (FUN_00fb8048(plVar44[4] + 0xa8,&DAT_0028de15,0xffffffff,1,0),
            *(char *)(*plVar44 + 0x51) == '\0')) &&
           (FUN_00fb8048(plVar44[4] + 0xe0,&DAT_00294aa8,0xffffffff,1,0),
           *(char *)(*plVar44 + 0x51) == '\0')) {
          FUN_00fb8048(plVar44[4] + 0x118,&DAT_0027e2b6,0xffffffff,1,0);
        }
        if (uVar4 != 0) {
          uVar32 = 0;
          do {
            uVar5 = *(ushort *)(*(long *)(lVar25 + 8) + uVar32 * 2);
            FUN_00ff4408(plVar44,0x19,uVar32 & 0xffffffff,1,0);
            FUN_00ff4408(plVar44,0x19,(int)(short)uVar5,2,0);
            if ((short)uVar5 < 0) {
              FUN_00ff4408(plVar44,0x1c,0,3,0);
            }
            else {
              uVar46 = *(undefined8 *)(*(long *)(lVar26 + 8) + (ulong)uVar5 * 0x30);
              uVar19 = FUN_00ff4408(plVar44,0x61,0,3,0);
              FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
            }
            if ((uVar49 & 1) == 0) {
              FUN_00ff4408(plVar44,0x19,*(undefined1 *)(*(long *)(lVar25 + 0x38) + uVar32),4,0);
              uVar46 = *(undefined8 *)(*(long *)(lVar25 + 0x40) + uVar32 * 8);
              uVar19 = FUN_00ff4408(plVar44,0x61,0,5,0);
              FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
              FUN_00ff4408(plVar44,0x19,uVar32 < *(ushort *)(lVar25 + 0x56),6,0);
            }
            FUN_00ff4408(plVar44,0x23,1,*(undefined4 *)((long)param_1 + 0x54),0);
            uVar32 = uVar32 + 1;
          } while (uVar4 != uVar32);
        }
      }
      break;
    case 0x10:
      if ((pbVar20 != (byte *)0x0) && (lVar25 = FUN_00fc57d8(plVar34,pbVar20,uVar46), lVar25 != 0))
      {
        plVar44 = (long *)FUN_0100a3c8(param_1);
        FUN_00ff5194(plVar44,5);
        *(undefined4 *)((long)param_1 + 0x54) = 5;
        FUN_01012794(param_1,uVar9);
        if (((*(char *)(*plVar44 + 0x51) == '\0') &&
            (((FUN_00fb8048(plVar44[4],&DAT_00294aad,0xffffffff,1,0),
              *(char *)(*plVar44 + 0x51) == '\0' &&
              (FUN_00fb8048(plVar44[4] + 0x38,&DAT_0028ce4e,0xffffffff,1,0),
              *(char *)(*plVar44 + 0x51) == '\0')) &&
             (FUN_00fb8048(plVar44[4] + 0x70,"unique",0xffffffff,1,0),
             *(char *)(*plVar44 + 0x51) == '\0')))) &&
           (FUN_00fb8048(plVar44[4] + 0xa8,"origin",0xffffffff,1,0),
           *(char *)(*plVar44 + 0x51) == '\0')) {
          FUN_00fb8048(plVar44[4] + 0xe0,"partial",0xffffffff,1,0);
        }
        puVar36 = *(undefined8 **)(lVar25 + 0x10);
        if (puVar36 != (undefined8 *)0x0) {
          iVar10 = 0;
          do {
            FUN_00ff4408(plVar44,0x19,iVar10,1,0);
            uVar46 = *puVar36;
            uVar19 = FUN_00ff4408(plVar44,0x61,0,2,0);
            FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
            FUN_00ff4408(plVar44,0x19,*(char *)((long)puVar36 + 0x5a) != '\0',3,0);
            iVar11 = *(int *)(&DAT_00301564 + ((ulong)*(byte *)((long)puVar36 + 0x5b) & 3) * 4);
            uVar19 = FUN_00ff4408(plVar44,0x61,0,4,0);
            FUN_00fbcdd4(plVar44,uVar19,&DAT_00301564 + iVar11,0);
            FUN_00ff4408(plVar44,0x19,puVar36[9] != 0,5,0);
            FUN_00ff4408(plVar44,0x23,1,5,0);
            puVar36 = (undefined8 *)puVar36[5];
            iVar10 = iVar10 + 1;
          } while (puVar36 != (undefined8 *)0x0);
        }
      }
      break;
    case 0x11:
      bVar23 = *__dest;
      if (*param_3 == 0) {
        uVar9 = 0xffffffff;
      }
      *(undefined4 *)((long)param_1 + 0x54) = 6;
      FUN_00ff5194(plVar44,1);
      if (*(char *)(*plVar44 + 0x51) == '\0') {
        FUN_00fb8048(plVar44[4],"integrity_check",0xffffffff,1,0);
      }
      uVar49 = 100;
      local_90 = CONCAT44(local_90._4_4_,100);
      if (pbVar20 != (byte *)0x0) {
        FUN_00ff06d4(pbVar20,&local_90);
        uVar49 = local_90 & 0xffffffff;
        if ((int)local_90 < 1) {
          uVar49 = 100;
          local_90 = CONCAT44(local_90._4_4_,100);
        }
      }
      FUN_00ff4408(plVar44,0x19,uVar49,1,0);
      if (0 < (int)plVar34[5]) {
        local_f0 = 0;
        do {
          if (((int)uVar9 < 0) || (local_f0 == uVar9)) {
            FUN_01012794(param_1,local_f0 & 0xffffffff);
            uVar14 = FUN_00ff4408(plVar44,0x89,1,0,0);
            FUN_00ff4408(plVar44,0x18,0,0,0);
            uVar12 = *(uint *)((long)plVar44 + 0x3c);
            if (uVar14 < uVar12) {
              *(uint *)(plVar44[1] + (ulong)uVar14 * 0x18 + 8) = uVar12;
            }
            *(uint *)(plVar44[6] + 100) = uVar12 - 1;
            lVar25 = *(long *)(plVar34[4] + local_f0 * 0x20 + 0x18);
            plVar40 = *(long **)(lVar25 + 0x10);
            if (plVar40 == (long *)0x0) {
              iVar10 = 0;
            }
            else {
              iVar10 = 0;
              do {
                lVar26 = plVar40[2];
                if ((*(byte *)(lVar26 + 0x46) >> 5 & 1) == 0) {
                  FUN_00ff4408(plVar44,0x19,*(undefined4 *)(lVar26 + 0x38),iVar10 + 2,0);
                  iVar10 = iVar10 + 1;
                }
                for (lVar26 = *(long *)(lVar26 + 0x10); lVar26 != 0;
                    lVar26 = *(long *)(lVar26 + 0x28)) {
                  FUN_00ff4408(plVar44,0x19,*(undefined4 *)(lVar26 + 0x50),iVar10 + 2,0);
                  iVar10 = iVar10 + 1;
                }
                plVar40 = (long *)*plVar40;
              } while (plVar40 != (long *)0x0);
            }
            iVar11 = *(int *)((long)param_1 + 0x54);
            if (*(int *)((long)param_1 + 0x54) <= iVar10 + 8) {
              iVar11 = iVar10 + 8;
            }
            *(int *)((long)param_1 + 0x54) = iVar11;
            FUN_00ff4408(plVar44,0x7f,2,iVar10,1);
            if (plVar44[1] != 0) {
              *(char *)(plVar44[1] + (long)*(int *)((long)plVar44 + 0x3c) * 0x18 + -0x15) =
                   (char)local_f0;
            }
            uVar14 = FUN_00ff4408(plVar44,0x4c,2,0,0);
            uVar46 = FUN_00fbcaf4(plVar34,"*** in database %s ***\n",
                                  *(undefined8 *)(plVar34[4] + local_f0 * 0x20));
            uVar19 = FUN_00ff4408(plVar44,0x61,0,3,0);
            FUN_00fbcdd4(plVar44,uVar19,uVar46,0xffffffff);
            FUN_00ff4408(plVar44,0x20,2,4,1);
            FUN_00ff4408(plVar44,0x5e,4,3,2);
            FUN_00ff4408(plVar44,0x23,2,1,0);
            uVar12 = *(uint *)((long)plVar44 + 0x3c);
            if (uVar14 < uVar12) {
              *(uint *)(plVar44[1] + (ulong)uVar14 * 0x18 + 8) = uVar12;
            }
            *(uint *)(plVar44[6] + 100) = uVar12 - 1;
            plVar40 = *(long **)(lVar25 + 0x10);
            if ((plVar40 != (long *)0x0) && ((bVar23 & 0xdf) != 0x51)) {
              do {
                puVar36 = (undefined8 *)plVar40[2];
                plVar35 = (long *)puVar36[2];
                if (plVar35 != (long *)0x0) {
                  if ((*(byte *)((long)puVar36 + 0x46) >> 5 & 1) == 0) {
                    plVar35 = (long *)0x0;
                  }
                  else {
                    do {
                      if ((*(byte *)((long)plVar35 + 0x5b) & 3) == 2) break;
                      plVar35 = (long *)plVar35[5];
                    } while (plVar35 != (long *)0x0);
                  }
                  uVar14 = FUN_00ff4408(plVar44,0x89,1,0,0);
                  FUN_00ff4408(plVar44,0x18,0,0,0);
                  uVar12 = *(uint *)((long)plVar44 + 0x3c);
                  if (uVar14 < uVar12) {
                    *(uint *)(plVar44[1] + (ulong)uVar14 * 0x18 + 8) = uVar12;
                  }
                  lVar25 = 0;
                  *(uint *)(plVar44[6] + 100) = uVar12 - 1;
                  do {
                    iVar10 = *(int *)((long)param_1 + lVar25 + 0x94);
                    if (iVar10 != 0) {
                      if (*(char *)((long)param_1 + lVar25 + 0x8e) != '\0') {
                        bVar30 = *(byte *)((long)param_1 + 0x1f);
                        if (bVar30 < 8) {
                          *(byte *)((long)param_1 + 0x1f) = bVar30 + 1;
                          *(int *)((long)param_1 + (ulong)bVar30 * 4 + 0x24) = iVar10;
                        }
                        *(undefined1 *)((long)param_1 + lVar25 + 0x8e) = 0;
                      }
                      *(undefined4 *)((long)param_1 + lVar25 + 0x94) = 0;
                    }
                    lVar25 = lVar25 + 0x14;
                  } while ((int)lVar25 != 200);
                  FUN_0102e55c(param_1,puVar36,0x36,1,0,&local_98,&local_9c);
                  FUN_00ff4408(plVar44,0x19,0,7,0);
                  lVar25 = puVar36[2];
                  if (lVar25 == 0) {
                    iVar10 = 0;
                  }
                  else {
                    iVar11 = 8;
                    do {
                      iVar10 = iVar11;
                      FUN_00ff4408(plVar44,0x19,0,iVar10,0);
                      lVar25 = *(long *)(lVar25 + 0x28);
                      iVar11 = iVar10 + 1;
                    } while (lVar25 != 0);
                    iVar10 = iVar10 + -7;
                  }
                  iVar11 = *(int *)((long)param_1 + 0x54);
                  if (*(int *)((long)param_1 + 0x54) <= iVar10 + 8) {
                    iVar11 = iVar10 + 8;
                  }
                  *(int *)((long)param_1 + 0x54) = iVar11;
                  FUN_00ff4408(plVar44,0x6c,local_98 & 0xffffffff,0,0);
                  iVar10 = FUN_00ff4408(plVar44,0x25,7,1,0);
                  sVar24 = *(short *)((long)puVar36 + 0x3e);
                  if (0 < sVar24) {
                    lVar25 = 0;
                    uVar49 = 0;
                    do {
                      if ((uVar49 != ((long)*(short *)((long)puVar36 + 0x3c) & 0xffffffffU)) &&
                         (*(char *)(puVar36[1] + lVar25 + 0x28) != '\0')) {
                        FUN_0100fe9c(plVar44,puVar36,local_98 & 0xffffffff,uVar49 & 0xffffffff,3);
                        if (plVar44[1] != 0) {
                          *(undefined1 *)
                           (plVar44[1] + (long)*(int *)((long)plVar44 + 0x3c) * 0x18 + -0x15) = 0x80
                          ;
                        }
                        uVar12 = FUN_00ff4408(plVar44,0x4d,3,0,0);
                        FUN_00ff4408(plVar44,0x25,1,0xffffffff,0);
                        lVar43 = FUN_00fbcaf4(plVar34,"NULL value in %s.%s",*puVar36,
                                              *(undefined8 *)(puVar36[1] + lVar25));
                        iVar11 = FUN_00ff4408(plVar44,0x61,0,3,0);
                        lVar26 = *plVar44;
                        if ((plVar44[1] == 0) || (*(char *)(lVar26 + 0x51) != '\0')) {
                          if (lVar43 != 0) {
                            FUN_00faf0e0(lVar26,lVar43);
                          }
                        }
                        else {
                          if (iVar11 < 0) {
                            iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                          }
                          lVar39 = plVar44[1] + (long)iVar11 * 0x18;
                          pcVar41 = (char *)(lVar39 + 1);
                          plVar47 = (long *)(lVar39 + 0x10);
                          FUN_00fd85b8(lVar26,(long)*pcVar41,*plVar47);
                          *plVar47 = 0;
                          if (lVar43 == 0) {
                            *pcVar41 = '\0';
                          }
                          else {
                            *plVar47 = lVar43;
                            *pcVar41 = -1;
                          }
                        }
                        FUN_00ff4408(plVar44,0x23,3,1,0);
                        uVar15 = FUN_00ff4408(plVar44,0x89,1,0,0);
                        FUN_00ff4408(plVar44,0x18,0,0,0);
                        uVar14 = *(uint *)((long)plVar44 + 0x3c);
                        if (uVar12 < uVar14) {
                          *(uint *)(plVar44[1] + (ulong)uVar12 * 0x18 + 8) = uVar14;
                        }
                        lVar26 = plVar44[6];
                        if (uVar15 < uVar14) {
                          *(uint *)(plVar44[1] + (ulong)uVar15 * 0x18 + 8) = uVar14;
                        }
                        *(uint *)(lVar26 + 100) = uVar14 - 1;
                        sVar24 = *(short *)((long)puVar36 + 0x3e);
                      }
                      uVar49 = uVar49 + 1;
                      lVar25 = lVar25 + 0x30;
                    } while ((long)uVar49 < (long)sVar24);
                  }
                  plVar47 = (long *)puVar36[2];
                  if (plVar47 != (long *)0x0) {
                    plVar42 = (long *)0x0;
                    iVar11 = 0;
                    local_ac = -1;
                    do {
                      puVar48 = (undefined8 *)plVar44[6];
                      uVar12 = *(uint *)(puVar48 + 0xf);
                      *(uint *)(puVar48 + 0xf) = uVar12 + 1;
                      if ((uVar12 & uVar12 - 1) == 0) {
                        uVar52 = *puVar48;
                        uVar46 = puVar48[0x10];
                        lVar25 = FUN_00fc76fc(uVar52,uVar46,
                                              -(ulong)((uVar12 & 0x7fffffff) >> 0x1e) &
                                              0xfffffffc00000000 | (ulong)(uVar12 << 1 | 1) << 2);
                        if (lVar25 == 0) {
                          FUN_00faf0e0(uVar52,uVar46);
                        }
                        puVar48[0x10] = lVar25;
                      }
                      else {
                        lVar25 = puVar48[0x10];
                      }
                      if (lVar25 != 0) {
                        *(undefined4 *)(lVar25 + (long)(int)uVar12 * 4) = 0xffffffff;
                      }
                      if (plVar35 != plVar47) {
                        local_ac = FUN_0101a29c(param_1,plVar47,local_98 & 0xffffffff,0,0,&local_a0,
                                                plVar42,local_ac);
                        FUN_00ff4408(plVar44,0x25,iVar11 + 8,1,0);
                        uVar4 = *(ushort *)(plVar47 + 0xb);
                        uVar12 = FUN_00ff4408(plVar44,0x45,local_9c + iVar11,~uVar12,local_ac);
                        if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                          uVar14 = uVar12;
                          if ((int)uVar12 < 0) {
                            uVar14 = *(int *)((long)plVar44 + 0x3c) - 1;
                          }
                          lVar25 = plVar44[1] + (long)(int)uVar14 * 0x18;
                          FUN_00fd85b8(*plVar44,(long)*(char *)(lVar25 + 1),
                                       *(undefined8 *)(lVar25 + 0x10));
                          *(undefined8 *)(lVar25 + 0x10) = 0;
                          *(uint *)(lVar25 + 0x10) = (uint)uVar4;
                          *(undefined1 *)(lVar25 + 1) = 0xf2;
                        }
                        FUN_00ff4408(plVar44,0x25,1,0xffffffff,0);
                        iVar16 = FUN_00ff4408(plVar44,0x61,0,3,0);
                        if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                          if (iVar16 < 0) {
                            iVar16 = *(int *)((long)plVar44 + 0x3c) + -1;
                          }
                          lVar25 = plVar44[1] + (long)iVar16 * 0x18;
                          FUN_00fd85b8(*plVar44,(long)*(char *)(lVar25 + 1),
                                       *(undefined8 *)(lVar25 + 0x10));
                          *(undefined **)(lVar25 + 0x10) = &DAT_002ac512;
                          *(undefined1 *)(lVar25 + 1) = 0xfe;
                        }
                        FUN_00ff4408(plVar44,0x5e,7,3,3);
                        iVar16 = FUN_00ff4408(plVar44,0x61,0,4,0);
                        if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                          if (iVar16 < 0) {
                            iVar16 = *(int *)((long)plVar44 + 0x3c) + -1;
                          }
                          lVar25 = plVar44[1] + (long)iVar16 * 0x18;
                          FUN_00fd85b8(*plVar44,(long)*(char *)(lVar25 + 1),
                                       *(undefined8 *)(lVar25 + 0x10));
                          *(char **)(lVar25 + 0x10) = " missing from index ";
                          *(undefined1 *)(lVar25 + 1) = 0xfe;
                        }
                        FUN_00ff4408(plVar44,0x5e,4,3,3);
                        lVar25 = *plVar47;
                        iVar16 = FUN_00ff4408(plVar44,0x61,0,4,0);
                        if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                          iVar18 = iVar16;
                          if (iVar16 < 0) {
                            iVar18 = *(int *)((long)plVar44 + 0x3c) + -1;
                          }
                          lVar26 = plVar44[1] + (long)iVar18 * 0x18;
                          pcVar41 = (char *)(lVar26 + 1);
                          puVar48 = (undefined8 *)(lVar26 + 0x10);
                          FUN_00fd85b8(*plVar44,(long)*pcVar41,*puVar48);
                          *puVar48 = 0;
                          if (lVar25 == 0) {
                            cVar8 = '\0';
                          }
                          else {
                            lVar26 = 0;
                            do {
                              pcVar51 = (char *)(lVar25 + lVar26);
                              lVar26 = lVar26 + 1;
                            } while (*pcVar51 != '\0');
                            uVar46 = FUN_00ff4524(*plVar44,lVar25,(int)lVar26 - 1U & 0x3fffffff);
                            cVar8 = -1;
                            *puVar48 = uVar46;
                          }
                          *pcVar41 = cVar8;
                        }
                        FUN_00ff4408(plVar44,0x5e,4,3,3);
                        FUN_00ff4408(plVar44,0x23,3,1,0);
                        uVar15 = FUN_00ff4408(plVar44,0x89,1,0,0);
                        FUN_00ff4408(plVar44,0x18,0,0,0);
                        uVar14 = *(uint *)((long)plVar44 + 0x3c);
                        if (uVar12 < uVar14) {
                          *(uint *)(plVar44[1] + (ulong)uVar12 * 0x18 + 8) = uVar14;
                        }
                        puVar48 = (undefined8 *)plVar44[6];
                        *(uint *)((long)puVar48 + 100) = uVar14 - 1;
                        if (*(char *)((long)plVar47 + 0x5a) != '\0') {
                          uVar12 = *(uint *)(puVar48 + 0xf);
                          *(uint *)(puVar48 + 0xf) = uVar12 + 1;
                          if ((uVar12 & uVar12 - 1) == 0) {
                            uVar46 = *puVar48;
                            uVar52 = puVar48[0x10];
                            lVar25 = FUN_00fc76fc(uVar46,uVar52,
                                                  -(ulong)((uVar12 & 0x7fffffff) >> 0x1e) &
                                                  0xfffffffc00000000 | (ulong)(uVar12 << 1 | 1) << 2
                                                 );
                            if (lVar25 == 0) {
                              FUN_00faf0e0(uVar46,uVar52);
                            }
                            puVar48[0x10] = lVar25;
                          }
                          else {
                            lVar25 = puVar48[0x10];
                          }
                          if (lVar25 != 0) {
                            *(undefined4 *)(lVar25 + (long)(int)uVar12 * 4) = 0xffffffff;
                          }
                          uVar49 = (ulong)*(ushort *)((long)plVar47 + 0x56);
                          uVar14 = ~uVar12;
                          if (*(ushort *)((long)plVar47 + 0x56) != 0) {
                            uVar32 = 0;
                            do {
                              if (*(char *)(puVar36[1] +
                                            (long)*(short *)(plVar47[1] + uVar32 * 2) * 0x30 + 0x28)
                                  == '\0') {
                                FUN_00ff4408(plVar44,0x4c,local_ac + (int)uVar32,uVar14,0);
                                uVar49 = (ulong)*(ushort *)((long)plVar47 + 0x56);
                              }
                              uVar32 = uVar32 + 1;
                            } while (uVar32 < uVar49);
                          }
                          uVar17 = FUN_00ff4408(plVar44,9,local_9c + iVar11,0,0);
                          FUN_00ff4408(plVar44,0x10,0,uVar14,0);
                          uVar3 = *(uint *)((long)plVar44 + 0x3c);
                          if (uVar17 < uVar3) {
                            *(uint *)(plVar44[1] + (ulong)uVar17 * 0x18 + 8) = uVar3;
                          }
                          *(uint *)(plVar44[6] + 100) = uVar3 - 1;
                          uVar4 = *(ushort *)((long)plVar47 + 0x56);
                          iVar18 = FUN_00ff4408(plVar44,0x72,local_9c + iVar11,uVar14,local_ac);
                          if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                            if (iVar18 < 0) {
                              iVar18 = *(int *)((long)plVar44 + 0x3c) + -1;
                            }
                            lVar25 = plVar44[1] + (long)iVar18 * 0x18;
                            FUN_00fd85b8(*plVar44,(long)*(char *)(lVar25 + 1),
                                         *(undefined8 *)(lVar25 + 0x10));
                            *(undefined8 *)(lVar25 + 0x10) = 0;
                            *(uint *)(lVar25 + 0x10) = (uint)uVar4;
                            *(undefined1 *)(lVar25 + 1) = 0xf2;
                          }
                          FUN_00ff4408(plVar44,0x25,1,0xffffffff,0);
                          iVar18 = FUN_00ff4408(plVar44,0x61,0,3,0);
                          if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                            if (iVar18 < 0) {
                              iVar18 = *(int *)((long)plVar44 + 0x3c) + -1;
                            }
                            lVar25 = plVar44[1] + (long)iVar18 * 0x18;
                            FUN_00fd85b8(*plVar44,(long)*(char *)(lVar25 + 1),
                                         *(undefined8 *)(lVar25 + 0x10));
                            *(char **)(lVar25 + 0x10) = "non-unique entry in index ";
                            *(undefined1 *)(lVar25 + 1) = 0xfe;
                          }
                          FUN_00ff4408(plVar44,0x10,0,iVar16,0);
                          puVar48 = (undefined8 *)plVar44[6];
                          if ((-1 < (int)uVar12) && (puVar48[0x10] != 0)) {
                            *(undefined4 *)(puVar48[0x10] + (ulong)uVar12 * 4) =
                                 *(undefined4 *)((long)plVar44 + 0x3c);
                          }
                          uVar14 = *(uint *)((long)plVar44 + 0x3c);
                          *(uint *)((long)puVar48 + 100) = uVar14 - 1;
                        }
                        if (uVar15 < uVar14) {
                          *(uint *)(plVar44[1] + (ulong)uVar15 * 0x18 + 8) = uVar14;
                        }
                        *(uint *)((long)puVar48 + 100) = uVar14 - 1;
                        if (local_a0 != 0) {
                          lVar25 = param_1[2];
                          lVar26 = *(long *)(lVar25 + 0x30);
                          if (((int)local_a0 < 0) &&
                             (lVar43 = *(long *)(lVar26 + 0x80), lVar43 != 0)) {
                            *(undefined4 *)(lVar43 + (long)(int)~local_a0 * 4) =
                                 *(undefined4 *)(lVar25 + 0x3c);
                          }
                          *(int *)(lVar26 + 100) = *(int *)(lVar25 + 0x3c) + -1;
                          lVar25 = 0;
                          *(int *)(param_1 + 0xe) = (int)param_1[0xe] + -1;
                          do {
                            iVar16 = *(int *)((long)param_1 + lVar25 + 0x94);
                            if ((iVar16 != 0) &&
                               ((int)param_1[0xe] < *(int *)((long)param_1 + lVar25 + 0x90))) {
                              if (*(char *)((long)param_1 + lVar25 + 0x8e) != '\0') {
                                bVar30 = *(byte *)((long)param_1 + 0x1f);
                                if (bVar30 < 8) {
                                  *(byte *)((long)param_1 + 0x1f) = bVar30 + 1;
                                  *(int *)((long)param_1 + (ulong)bVar30 * 4 + 0x24) = iVar16;
                                }
                                *(undefined1 *)((long)param_1 + lVar25 + 0x8e) = 0;
                              }
                              *(undefined4 *)((long)param_1 + lVar25 + 0x94) = 0;
                            }
                            lVar25 = lVar25 + 0x14;
                          } while ((int)lVar25 != 200);
                        }
                        plVar42 = plVar47;
                      }
                      plVar47 = (long *)plVar47[5];
                      iVar11 = iVar11 + 1;
                    } while (plVar47 != (long *)0x0);
                  }
                  FUN_00ff4408(plVar44,9,local_98 & 0xffffffff,iVar10,0);
                  uVar12 = *(uint *)((long)plVar44 + 0x3c);
                  if (iVar10 - 1U < uVar12) {
                    *(uint *)(plVar44[1] + (ulong)(iVar10 - 1U) * 0x18 + 8) = uVar12;
                  }
                  *(uint *)(plVar44[6] + 100) = uVar12 - 1;
                  iVar10 = FUN_00ff4408(plVar44,0x61,0,2,0);
                  if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                    if (iVar10 < 0) {
                      iVar10 = *(int *)((long)plVar44 + 0x3c) + -1;
                    }
                    lVar25 = plVar44[1] + (long)iVar10 * 0x18;
                    FUN_00fd85b8(*plVar44,(long)*(char *)(lVar25 + 1),*(undefined8 *)(lVar25 + 0x10)
                                );
                    *(char **)(lVar25 + 0x10) = "wrong # of entries in index ";
                    *(undefined1 *)(lVar25 + 1) = 0xfe;
                  }
                  plVar47 = (long *)puVar36[2];
                  if (plVar47 != (long *)0x0) {
                    iVar10 = 0;
                    do {
                      if (plVar35 != plVar47) {
                        iVar11 = *(int *)((long)plVar44 + 0x3c);
                        FUN_00ff4408(plVar44,0x89,1,iVar11 + 2,0);
                        FUN_00ff4408(plVar44,0x18,0,0,0);
                        FUN_00ff4408(plVar44,0x32,local_9c + iVar10,3,0);
                        FUN_00ff4408(plVar44,0x4f,iVar10 + 8,iVar11 + 8,3);
                        if (plVar44[1] != 0) {
                          *(undefined1 *)
                           (plVar44[1] + (long)*(int *)((long)plVar44 + 0x3c) * 0x18 + -0x15) = 0x90
                          ;
                        }
                        FUN_00ff4408(plVar44,0x25,1,0xffffffff,0);
                        lVar25 = *plVar47;
                        iVar11 = FUN_00ff4408(plVar44,0x61,0,3,0);
                        if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
                          if (iVar11 < 0) {
                            iVar11 = *(int *)((long)plVar44 + 0x3c) + -1;
                          }
                          lVar26 = plVar44[1] + (long)iVar11 * 0x18;
                          pcVar41 = (char *)(lVar26 + 1);
                          puVar36 = (undefined8 *)(lVar26 + 0x10);
                          FUN_00fd85b8(*plVar44,(long)*pcVar41,*puVar36);
                          *puVar36 = 0;
                          if (lVar25 == 0) {
                            cVar8 = '\0';
                          }
                          else {
                            lVar26 = 0;
                            do {
                              pcVar51 = (char *)(lVar25 + lVar26);
                              lVar26 = lVar26 + 1;
                            } while (*pcVar51 != '\0');
                            uVar46 = FUN_00ff4524(*plVar44,lVar25,(int)lVar26 - 1U & 0x3fffffff);
                            cVar8 = -1;
                            *puVar36 = uVar46;
                          }
                          *pcVar41 = cVar8;
                        }
                        FUN_00ff4408(plVar44,0x5e,3,2,7);
                        FUN_00ff4408(plVar44,0x23,7,1,0);
                      }
                      plVar47 = (long *)plVar47[5];
                      iVar10 = iVar10 + 1;
                    } while (plVar47 != (long *)0x0);
                  }
                }
                plVar40 = (long *)*plVar40;
              } while (plVar40 != (long *)0x0);
            }
          }
          local_f0 = local_f0 + 1;
        } while ((long)local_f0 < (long)(int)plVar34[5]);
      }
      uVar12 = FUN_00fbcc40(plVar44,3,&DAT_00301570);
      uVar9 = *(uint *)((long)plVar44 + 0x3c);
      if (uVar12 < uVar9) {
        lVar25 = plVar44[1] + (ulong)uVar12 * 0x18;
        *(uint *)(lVar25 + 8) = uVar9;
        *(int *)(lVar25 + 0xc) = -(int)local_90;
      }
      *(uint *)(plVar44[6] + 100) = uVar9 - 1;
      FUN_00fbcdd4(plVar44,uVar12 + 1,&DAT_002a69c8,0xfffffffe);
      break;
    case 0x12:
      FUN_00ff5194(plVar44,1);
      if (*(char *)(*plVar44 + 0x51) == '\0') {
        FUN_00fb8048(plVar44[4],"journal_mode",0xffffffff,1,0);
      }
      local_ac = uVar9;
      if (pbVar20 == (byte *)0x0) goto LAB_01005d38;
      lVar25 = 0;
      do {
        pbVar31 = pbVar20 + lVar25;
        lVar25 = lVar25 + 1;
      } while (*pbVar31 != 0);
      uVar9 = (int)lVar25 - 1U & 0x3fffffff;
      iVar10 = FUN_00fae310(pbVar20,"delete",uVar9);
      if (iVar10 == 0) {
        uVar46 = 0;
      }
      else {
        iVar10 = FUN_00fae310(pbVar20,"persist",uVar9);
        if (iVar10 == 0) {
          uVar46 = 1;
        }
        else {
          iVar10 = FUN_00fae310(pbVar20,&DAT_002ad1ae,uVar9);
          if (iVar10 == 0) {
            uVar46 = 2;
          }
          else {
            iVar10 = FUN_00fae310(pbVar20,"truncate",uVar9);
            if (iVar10 == 0) {
              uVar46 = 3;
            }
            else {
              iVar10 = FUN_00fae310(pbVar20,"memory",uVar9);
              if (iVar10 == 0) {
                uVar46 = 4;
              }
              else {
                iVar10 = FUN_00fae310(pbVar20,&DAT_0028c4e4,uVar9);
                if (iVar10 == 0) {
                  uVar46 = 5;
                }
                else {
LAB_01005d38:
                  if ((int)param_3[1] == 0) {
                    uVar46 = 0xffffffff;
                    local_ac = 0;
                    *(undefined4 *)(param_3 + 1) = 1;
                  }
                  else {
                    uVar46 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
      }
      if (0 < (int)*(uint *)(plVar34 + 5)) {
        uVar49 = (ulong)*(uint *)(plVar34 + 5);
        do {
          uVar32 = uVar49 - 1;
          if ((*(long *)(plVar34[4] + (uVar32 & 0xffffffff) * 0x20 + 8) != 0) &&
             ((local_ac + 1 == (int)uVar49 || ((int)param_3[1] == 0)))) {
            FUN_00fbcd8c(plVar44,uVar32 & 0xffffffff);
            FUN_00ff4408(plVar44,0xc,uVar32 & 0xffffffff,1,uVar46);
          }
          bVar7 = 1 < uVar49;
          uVar49 = uVar32;
        } while (bVar7);
      }
      goto LAB_01006dd4;
    case 0x13:
      lVar25 = **(long **)(*(long *)(lVar25 + uVar49 * 0x20 + 8) + 8);
      local_90 = 0xfffffffffffffffe;
      if (pbVar20 == (byte *)0x0) {
        uVar49 = *(ulong *)(lVar25 + 200);
      }
      else {
        FUN_00fc7080(pbVar20,&local_90);
        if ((long)local_90 < 0) {
          local_90 = 0xffffffffffffffff;
        }
        *(ulong *)(lVar25 + 200) = local_90;
        uVar49 = local_90;
        if (*(long *)(lVar25 + 0x118) != 0) {
          *(ulong *)(*(long *)(lVar25 + 0x118) + 0x20) = local_90;
        }
      }
      pcVar41 = "journal_size_limit";
      local_90 = uVar49;
      goto LAB_01006ee8;
    case 0x15:
      iVar10 = FUN_01035478(pbVar20);
      if (((int)param_3[1] == 0) && (iVar10 == -1)) {
        pcVar51 = (char *)((long)plVar34 + 0x52);
      }
      else {
        uVar6 = (undefined1)iVar10;
        if ((int)param_3[1] == 0) {
          if (2 < (int)*(uint *)(plVar34 + 5)) {
            lVar26 = (ulong)*(uint *)(plVar34 + 5) - 2;
            plVar40 = (long *)(plVar34[4] + 0x48);
            do {
              if (((-1 < iVar10) &&
                  (lVar43 = **(long **)(*plVar40 + 8), *(char *)(lVar43 + 0x10) == '\0')) &&
                 ((*(long *)(lVar43 + 0x118) == 0 ||
                  (*(char *)(*(long *)(lVar43 + 0x118) + 0x3f) != '\x02')))) {
                *(undefined1 *)(lVar43 + 8) = uVar6;
              }
              plVar40 = plVar40 + 4;
              lVar26 = lVar26 + -1;
            } while (lVar26 != 0);
          }
          *(undefined1 *)((long)plVar34 + 0x52) = uVar6;
        }
        lVar25 = **(long **)(*(long *)(lVar25 + uVar49 * 0x20 + 8) + 8);
        if (((-1 < iVar10) && (*(char *)(lVar25 + 0x10) == '\0')) &&
           ((*(long *)(lVar25 + 0x118) == 0 ||
            (*(char *)(*(long *)(lVar25 + 0x118) + 0x3f) != '\x02')))) {
          *(undefined1 *)(lVar25 + 8) = uVar6;
        }
        pcVar51 = (char *)(lVar25 + 8);
      }
      pcVar41 = "exclusive";
      if (*pcVar51 != '\x01') {
        pcVar41 = "normal";
      }
      FUN_00ff5194(plVar44,1);
      if (*(char *)(*plVar44 + 0x51) == '\0') {
        FUN_00fb8048(plVar44[4],"locking_mode",0xffffffff,1,0);
      }
      uVar19 = FUN_00ff4408(plVar44,0x61,0,1,0);
LAB_01006dcc:
      uVar46 = 0;
LAB_01006dd0:
      FUN_00fbcdd4(plVar44,uVar19,pcVar41,uVar46);
LAB_01006dd4:
      uVar46 = 1;
LAB_01006ecc:
      FUN_00ff4408(plVar44,0x23,1,uVar46,0);
      break;
    case 0x16:
      FUN_01012794(param_1,uVar9);
      iVar10 = *(int *)((long)param_1 + 0x54) + 1;
      *(int *)((long)param_1 + 0x54) = iVar10;
      if ((*__dest & 0xdf) == 0x50) {
        uVar46 = 0x99;
        uVar49 = 0;
      }
      else {
        local_90 = local_90 & 0xffffffff00000000;
        if (pbVar20 == (byte *)0x0) {
          uVar49 = 0;
        }
        else {
          FUN_00ff06d4(pbVar20,&local_90);
          uVar12 = 0x7fffffff;
          if ((int)local_90 != -0x80000000) {
            uVar12 = -(int)local_90;
          }
          uVar49 = local_90 & 0xffffffff;
          if ((int)local_90 < 0) {
            uVar49 = (ulong)uVar12;
          }
        }
        uVar46 = 0x9a;
      }
      FUN_00ff4408(plVar44,uVar46,uVar9,iVar10,uVar49);
      FUN_00ff4408(plVar44,0x23,iVar10,1,0);
LAB_01006ce4:
      FUN_00ff5194(plVar44,1);
      if (*(char *)(*plVar44 + 0x51) == '\0') {
        FUN_00fb8048(plVar44[4],__dest,0xffffffff,1,0xffffffffffffffff);
      }
      break;
    case 0x17:
      if (pbVar20 != (byte *)0x0) {
        FUN_00fc7080(pbVar20,&local_90);
        if ((long)local_90 < 0) {
          local_90 = DAT_0141bd08;
        }
        if ((int)param_3[1] == 0) {
          plVar34[7] = local_90;
        }
        if (0 < (int)*(uint *)(plVar34 + 5)) {
          uVar49 = (ulong)*(uint *)(plVar34 + 5);
          do {
            lVar25 = *(long *)(plVar34[4] + (uVar49 - 1 & 0xffffffff) * 0x20 + 8);
            if ((lVar25 != 0) && ((uVar9 + 1 == (int)uVar49 || ((int)param_3[1] == 0)))) {
              FUN_010356b0(lVar25,local_90);
            }
            bVar7 = 1 < uVar49;
            uVar49 = uVar49 - 1;
          } while (bVar7);
        }
      }
      local_90 = 0xffffffffffffffff;
      iVar10 = FUN_00fc5b34(plVar34,uVar46,0x12,&local_90);
      if (iVar10 == 0xc) break;
      if (iVar10 == 0) {
        pcVar41 = "mmap_size";
        uVar49 = local_90;
        goto LAB_01006ee8;
      }
      iVar11 = *(int *)((long)param_1 + 0x4c);
      *(int *)(param_1 + 3) = iVar10;
      goto LAB_01003204;
    case 0x18:
      lVar25 = *(long *)(lVar25 + uVar49 * 0x20 + 8);
      if (pbVar20 == (byte *)0x0) {
        if (lVar25 == 0) {
          pcVar41 = "page_size";
          uVar49 = 0;
        }
        else {
          pcVar41 = "page_size";
          uVar49 = (long)*(int *)(*(long *)(lVar25 + 8) + 0x30);
        }
        goto LAB_01006ee8;
      }
      local_90 = (ulong)local_90._4_4_ << 0x20;
      FUN_00ff06d4(pbVar20,&local_90);
      *(int *)(plVar34 + 0xb) = (int)local_90;
      iVar10 = FUN_00fc6a80(lVar25,local_90 & 0xffffffff,0xffffffff,0);
      if (iVar10 == 7) {
        *(undefined1 *)((long)plVar34 + 0x51) = 1;
      }
      break;
    case 0x19:
      uVar46 = *(undefined8 *)(lVar25 + uVar49 * 0x20 + 8);
      if (pbVar20 == (byte *)0x0) {
        uVar49 = 0xffffffff;
      }
      else {
        cVar8 = FUN_01035900(pbVar20,1,0);
        uVar49 = (ulong)(cVar8 != '\0');
        if (((int)param_3[1] == 0) && (0 < (int)plVar34[5])) {
          lVar25 = 0;
          lVar26 = 8;
          do {
            FUN_010353d8(*(undefined8 *)(plVar34[4] + lVar26),uVar49);
            lVar25 = lVar25 + 1;
            lVar26 = lVar26 + 0x20;
          } while (lVar25 < (int)plVar34[5]);
        }
      }
      uVar49 = FUN_010353d8(uVar46,uVar49);
      pcVar41 = "secure_delete";
      uVar49 = uVar49 & 0xffffffff;
LAB_01006ee8:
      FUN_0103517c(param_1,pcVar41,uVar49);
      break;
    case 0x1a:
      FUN_00fc2070(plVar34);
      break;
    case 0x1b:
      if ((pbVar20 != (byte *)0x0) && (iVar10 = FUN_00fc7080(pbVar20,&local_90), iVar10 == 0)) {
        FUN_00fafbf0(local_90);
      }
      uVar49 = FUN_00fafbf0(0xffffffffffffffff);
      pcVar41 = "soft_heap_limit";
      goto LAB_01006ee8;
    case 0x1c:
      plVar44 = (long *)FUN_0100a3c8(param_1);
      FUN_00ff5194(plVar44,4);
      *(undefined4 *)((long)param_1 + 0x54) = 4;
      FUN_01012794(param_1,uVar9);
      if ((((*(char *)(*plVar44 + 0x51) == '\0') &&
           (FUN_00fb8048(plVar44[4],"table",0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0')) &&
          (FUN_00fb8048(plVar44[4] + 0x38,"index",0xffffffff,1,0),
          *(char *)(*plVar44 + 0x51) == '\0')) &&
         (FUN_00fb8048(plVar44[4] + 0x70,"width",0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0'
         )) {
        FUN_00fb8048(plVar44[4] + 0xa8,"height",0xffffffff,1,0);
      }
      for (plVar40 = *(long **)(*(long *)(lVar25 + uVar49 * 0x20 + 0x18) + 0x10);
          plVar40 != (long *)0x0; plVar40 = (long *)*plVar40) {
        puVar36 = (undefined8 *)plVar40[2];
        uVar46 = *puVar36;
        uVar19 = FUN_00ff4408(plVar44,0x61,0,1,0);
        FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
        FUN_00ff4408(plVar44,0x1c,0,2,0);
        uVar46 = FUN_0102d6d0(*(undefined2 *)((long)puVar36 + 0x44));
        FUN_00ff4408(plVar44,0x19,uVar46,3,0);
        uVar46 = FUN_0102d6d0(*(undefined2 *)((long)puVar36 + 0x42));
        FUN_00ff4408(plVar44,0x19,uVar46,4,0);
        FUN_00ff4408(plVar44,0x23,1,4,0);
        for (plVar35 = (long *)puVar36[2]; plVar35 != (long *)0x0; plVar35 = (long *)plVar35[5]) {
          lVar25 = *plVar35;
          iVar10 = FUN_00ff4408(plVar44,0x61,0,2,0);
          if ((plVar44[1] != 0) && (*(char *)(*plVar44 + 0x51) == '\0')) {
            if (iVar10 < 0) {
              iVar10 = *(int *)((long)plVar44 + 0x3c) + -1;
            }
            lVar26 = plVar44[1] + (long)iVar10 * 0x18;
            pcVar41 = (char *)(lVar26 + 1);
            puVar36 = (undefined8 *)(lVar26 + 0x10);
            FUN_00fd85b8(*plVar44,(long)*pcVar41,*puVar36);
            *puVar36 = 0;
            if (lVar25 == 0) {
              cVar8 = '\0';
            }
            else {
              lVar26 = 0;
              do {
                pcVar51 = (char *)(lVar25 + lVar26);
                lVar26 = lVar26 + 1;
              } while (*pcVar51 != '\0');
              uVar46 = FUN_00ff4524(*plVar44,lVar25,(int)lVar26 - 1U & 0x3fffffff);
              cVar8 = -1;
              *puVar36 = uVar46;
            }
            *pcVar41 = cVar8;
          }
          if ((short)*(ushort *)((long)plVar35 + 0x54) < 10) {
            uVar49 = 1;
          }
          else {
            uVar9 = (uint)*(ushort *)((long)plVar35 + 0x54);
            uVar12 = uVar9 % 10;
            lVar25 = 0;
            if (uVar12 != 0) {
              lVar25 = (ulong)uVar12 - 1;
            }
            lVar26 = (ulong)uVar12 - 2;
            if (uVar12 < 5) {
              lVar26 = lVar25;
            }
            if (uVar9 < 0x1e) {
              uVar49 = lVar26 + 8U >> ((ulong)(3 - uVar9 / 10) & 0x3f);
            }
            else {
              uVar49 = 0x7fffffffffffffff;
              if (uVar9 < 0x262) {
                uVar49 = lVar26 + 8 << ((ulong)(uVar9 / 10 - 3) & 0x3f);
              }
            }
          }
          FUN_00ff4408(plVar44,0x19,uVar49,3,0);
          uVar4 = *(ushort *)plVar35[2];
          if ((short)uVar4 < 10) {
            uVar49 = 1;
          }
          else {
            uVar9 = uVar4 / 10;
            uVar14 = (uint)uVar4;
            uVar12 = uVar14 + uVar9 * -10;
            lVar25 = 0;
            if ((uVar12 & 0xffff) != 0) {
              lVar25 = ((ulong)uVar12 & 0xffff) - 1;
            }
            lVar26 = ((ulong)uVar12 & 0xffff) - 2;
            if ((uVar12 & 0xffff) < 5) {
              lVar26 = lVar25;
            }
            if (uVar14 < 0x1e) {
              uVar49 = lVar26 + 8U >> ((ulong)(3 - uVar9) & 0x3f);
            }
            else {
              uVar49 = 0x7fffffffffffffff;
              if (uVar14 < 0x262) {
                uVar49 = lVar26 + 8 << ((ulong)(uVar9 - 3) & 0x3f);
              }
            }
          }
          FUN_00ff4408(plVar44,0x19,uVar49,4,0);
          FUN_00ff4408(plVar44,0x23,1,4,0);
        }
      }
      break;
    case 0x1d:
      if (pbVar20 == (byte *)0x0) {
        pcVar41 = "synchronous";
        uVar49 = (ulong)*(byte *)(lVar25 + uVar49 * 0x20 + 0x10) - 1;
        goto LAB_01006ee8;
      }
      if (*(char *)((long)plVar34 + 0x4f) == '\0') {
        pcVar41 = "Safety level may not be changed inside a transaction";
        goto LAB_01006ca8;
      }
      cVar8 = FUN_01035900(pbVar20,0,1);
      bVar23 = cVar8 + 1U & 3;
      if ((cVar8 + 1U & 3) == 0) {
        bVar23 = 1;
      }
      *(byte *)(lVar25 + uVar49 * 0x20 + 0x10) = bVar23;
LAB_01006be8:
      FUN_01035a1c(plVar34);
      break;
    case 0x1e:
      if ((pbVar20 != (byte *)0x0) && (lVar25 = FUN_00fc57d8(plVar34,pbVar20,uVar46), lVar25 != 0))
      {
        for (lVar26 = *(long *)(lVar25 + 0x10);
            (lVar26 != 0 && ((*(byte *)(lVar26 + 0x5b) & 3) != 2));
            lVar26 = *(long *)(lVar26 + 0x28)) {
        }
        FUN_00ff5194(plVar44,6);
        *(undefined4 *)((long)param_1 + 0x54) = 6;
        FUN_01012794(param_1,uVar9);
        if (((((*(char *)(*plVar44 + 0x51) == '\0') &&
              (FUN_00fb8048(plVar44[4],&DAT_002b8645,0xffffffff,1,0),
              *(char *)(*plVar44 + 0x51) == '\0')) &&
             (FUN_00fb8048(plVar44[4] + 0x38,&DAT_0028ce4e,0xffffffff,1,0),
             *(char *)(*plVar44 + 0x51) == '\0')) &&
            ((FUN_00fb8048(plVar44[4] + 0x70,&DAT_002bf363,0xffffffff,1,0),
             *(char *)(*plVar44 + 0x51) == '\0' &&
             (FUN_00fb8048(plVar44[4] + 0xa8,"notnull",0xffffffff,1,0),
             *(char *)(*plVar44 + 0x51) == '\0')))) &&
           (FUN_00fb8048(plVar44[4] + 0xe0,"dflt_value",0xffffffff,1,0),
           *(char *)(*plVar44 + 0x51) == '\0')) {
          FUN_00fb8048(plVar44[4] + 0x118,&DAT_00297902,0xffffffff,1,0);
        }
        FUN_010182f4(param_1,lVar25);
        sVar24 = *(short *)(lVar25 + 0x3e);
        if (0 < sVar24) {
          iVar10 = 0;
          iVar11 = 0;
          puVar36 = *(undefined8 **)(lVar25 + 8);
          do {
            if ((*(byte *)((long)puVar36 + 0x2b) >> 1 & 1) == 0) {
              FUN_00ff4408(plVar44,0x19,iVar10 - iVar11,1,0);
              uVar46 = *puVar36;
              uVar19 = FUN_00ff4408(plVar44,0x61,0,2,0);
              FUN_00fbcdd4(plVar44,uVar19,uVar46,0);
              puVar45 = &DAT_002bc31a;
              if ((undefined4 *)puVar36[3] != (undefined4 *)0x0) {
                puVar45 = (undefined4 *)puVar36[3];
              }
              uVar19 = FUN_00ff4408(plVar44,0x61,0,3,0);
              FUN_00fbcdd4(plVar44,uVar19,puVar45,0);
              FUN_00ff4408(plVar44,0x19,*(char *)(puVar36 + 5) != '\0',4,0);
              lVar43 = puVar36[2];
              if (lVar43 == 0) {
                FUN_00ff4408(plVar44,0x1c,0,5,0);
              }
              else {
                uVar19 = FUN_00ff4408(plVar44,0x61,0,5,0);
                FUN_00fbcdd4(plVar44,uVar19,lVar43,0);
              }
              uVar9 = *(byte *)((long)puVar36 + 0x2b) & 1;
              if (((*(byte *)((long)puVar36 + 0x2b) & 1) != 0) && (lVar26 != 0)) {
                uVar4 = *(ushort *)(lVar25 + 0x3e);
                if ((short)uVar4 < 1) {
                  uVar9 = 1;
                }
                else {
                  uVar49 = 0;
                  uVar9 = uVar4 + 1;
                  do {
                    if (iVar10 == *(short *)(*(long *)(lVar26 + 8) + uVar49 * 2)) {
                      uVar9 = (int)uVar49 + 1;
                      break;
                    }
                    uVar49 = uVar49 + 1;
                  } while (uVar4 != uVar49);
                }
              }
              FUN_00ff4408(plVar44,0x19,uVar9,6,0);
              FUN_00ff4408(plVar44,0x23,1,6,0);
              sVar24 = *(short *)(lVar25 + 0x3e);
            }
            else {
              iVar11 = iVar11 + 1;
            }
            iVar10 = iVar10 + 1;
            puVar36 = puVar36 + 6;
          } while (iVar10 < sVar24);
        }
      }
      break;
    case 0x1f:
      if (pbVar20 == (byte *)0x0) {
        pcVar41 = "temp_store";
        uVar49 = (ulong)*(byte *)(plVar34 + 10);
        goto LAB_01006ee8;
      }
      FUN_01035760(param_1);
      break;
    case 0x20:
      if (pbVar20 == (byte *)0x0) {
        if (DAT_0146b718 != (char *)0x0) {
          FUN_00ff5194(plVar44,1);
          if (*(char *)(*plVar44 + 0x51) == '\0') {
            FUN_00fb8048(plVar44[4],"temp_store_directory",0xffffffff,1,0);
          }
          pcVar41 = DAT_0146b718;
          uVar19 = FUN_00ff4408(plVar44,0x61,0,1,0);
          goto LAB_01006dcc;
        }
      }
      else if ((*pbVar20 == 0) ||
              ((iVar10 = (**(code **)(*plVar34 + 0x38))(*plVar34,pbVar20,1,&local_90), iVar10 == 0
               && ((int)local_90 != 0)))) {
        if (*(byte *)(plVar34 + 10) < 2) {
          FUN_01035898(param_1);
        }
        FUN_00fb00a0(DAT_0146b718);
        if (*pbVar20 == 0) {
          DAT_0146b718 = (char *)0x0;
        }
        else {
          DAT_0146b718 = (char *)FUN_00fb29d8(&DAT_0027c3ec,pbVar20);
        }
      }
      else {
        pcVar41 = "not a writable directory";
LAB_01006ca8:
        FUN_00fbc9d8(param_1,pcVar41);
      }
      break;
    case 0x21:
      if (((pbVar20 != (byte *)0x0) && (iVar10 = FUN_00fc7080(pbVar20,&local_90), iVar10 == 0)) &&
         (-1 < (long)local_90)) {
        uVar9 = (uint)local_90 & 0x7fffffff;
        if (7 < uVar9) {
          uVar9 = 8;
        }
        *(uint *)((long)plVar34 + 0x94) = uVar9;
      }
      pcVar41 = "threads";
      uVar49 = (long)*(int *)((long)plVar34 + 0x94);
      goto LAB_01006ee8;
    case 0x22:
      if (pbVar20 != (byte *)0x0) {
        local_90 = (ulong)local_90._4_4_ << 0x20;
        FUN_00ff06d4(pbVar20,&local_90);
        FUN_00fc39dc(plVar34,local_90 & 0xffffffff);
      }
      if ((code *)plVar34[0x23] == FUN_00fc3ae4) {
        pcVar41 = "wal_autocheckpoint";
        uVar49 = (long)(int)plVar34[0x24];
      }
      else {
        pcVar41 = "wal_autocheckpoint";
        uVar49 = 0;
      }
      goto LAB_01006ee8;
    case 0x23:
      uVar12 = 10;
      if (*param_3 != 0) {
        uVar12 = uVar9;
      }
      if (pbVar20 == (byte *)0x0) {
        uVar19 = 0;
      }
      else {
        iVar10 = FUN_00fb2f84(10,pbVar20,&DAT_0028a8ee);
        if (iVar10 == 0) {
          uVar19 = 1;
        }
        else {
          iVar10 = FUN_00fb2f84(pbVar20,"restart");
          if (iVar10 == 0) {
            uVar19 = 2;
          }
          else {
            iVar10 = FUN_00fb2f84(pbVar20,"truncate");
            uVar19 = 3;
            if (iVar10 != 0) {
              uVar19 = 0;
            }
          }
        }
      }
      FUN_00ff5194(plVar44,3);
      *(undefined4 *)((long)param_1 + 0x54) = 3;
      if (((*(char *)(*plVar44 + 0x51) == '\0') &&
          (FUN_00fb8048(plVar44[4],&DAT_002ac090,0xffffffff,1,0), *(char *)(*plVar44 + 0x51) == '\0'
          )) && (FUN_00fb8048(plVar44[4] + 0x38,&DAT_00298361,0xffffffff,1,0),
                *(char *)(*plVar44 + 0x51) == '\0')) {
        FUN_00fb8048(plVar44[4] + 0x70,"checkpointed",0xffffffff,1,0);
      }
      FUN_00ff4408(plVar44,0xb,uVar12,uVar19,1);
      uVar46 = 3;
      goto LAB_01006ecc;
    }
    goto LAB_0100320c;
  }
  if (local_88 != 0) {
    FUN_00fbc9d8(param_1,&DAT_0027c3ec);
    lVar25 = local_88;
    if (local_88 != 0) {
      if (DAT_0141bbd8 == 0) {
        pcVar27 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar11 = (*DAT_0141bc18)(lVar25);
        DAT_0146b520 = DAT_0146b520 - iVar11;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(lVar25);
        if (DAT_0146b5c8 == 0) goto LAB_010031fc;
        lVar25 = DAT_0146b5c8;
        pcVar27 = DAT_0141bc70;
      }
      (*pcVar27)(lVar25);
    }
  }
LAB_010031fc:
  iVar11 = *(int *)((long)param_1 + 0x4c);
  *(int *)(param_1 + 3) = iVar10;
LAB_01003204:
  *(int *)((long)param_1 + 0x4c) = iVar11 + 1;
LAB_0100320c:
  FUN_00faf0e0(plVar34,__dest);
  FUN_00faf0e0(plVar34,pbVar20);
  return;
code_r0x01002d04:
  __dest[uVar49 & 0xffffffff] = 0;
  goto LAB_01002d08;
code_r0x010032ac:
  pbVar20[uVar32 & 0xffffffff] = 0;
  goto LAB_01002d2c;
code_r0x01002e80:
  iVar16 = uVar14 - 1;
  if (-1 < (int)((uint)(byte)(&DAT_002fed8a)[uVar32] - (uint)(byte)(&DAT_002fed8a)[*pbVar31])) {
    iVar10 = uVar14 + 1;
    iVar16 = iVar11;
  }
  iVar11 = iVar16;
  if (iVar11 < iVar10) goto LAB_0100320c;
  goto LAB_01002e0c;
}

