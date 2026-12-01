// rea decompile_all
// name: FUN_0101c84c
// address: 0x101c84c
// body: available
// range: 0x101c84c-0x101d9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0101c84c(long *param_1,uint *param_2,undefined8 param_3,int *param_4,uint *param_5,
                   uint param_6,int param_7)

{
  size_t __n;
  long *plVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  undefined2 uVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint *puVar16;
  ulong uVar17;
  byte *pbVar18;
  long lVar19;
  ulong uVar20;
  undefined4 uVar21;
  ulong uVar22;
  char *pcVar23;
  ushort *puVar24;
  long *plVar25;
  ushort *puVar26;
  uint uVar27;
  long lVar28;
  undefined8 *puVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  long *plVar33;
  long *__s;
  int *piVar34;
  ulong uVar35;
  undefined8 uVar36;
  long lVar37;
  long *plVar38;
  long lVar39;
  undefined8 uVar40;
  int *piVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  ushort uVar74;
  int iVar75;
  ushort uVar76;
  int iVar77;
  ushort uVar78;
  int iVar79;
  ushort uVar80;
  int iVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  long *local_110;
  long *plStack_108;
  int *local_100;
  long local_f8;
  undefined8 local_f0;
  long *local_e8;
  long *plStack_e0;
  undefined8 local_d8;
  undefined1 uStack_d0;
  undefined2 uStack_cf;
  undefined1 uStack_cd;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int local_c4;
  undefined8 uStack_c0;
  
  lVar39 = param_1[2];
  local_f0 = 0;
  lVar28 = *param_1;
  plStack_108 = (long *)0x0;
  local_110 = (long *)0x0;
  local_f8 = 0;
  if (param_4 == (int *)0x0) {
    piVar34 = (int *)0x0;
  }
  else {
    piVar34 = (int *)0x0;
    if (*param_4 < 0x40) {
      piVar34 = param_4;
    }
  }
  uVar30 = *param_2;
  if ((*(ushort *)(lVar28 + 0x4c) & 0x20) != 0) {
    param_6 = param_6 & 0xfffffbff;
  }
  local_100 = piVar34;
  if (0x40 < (int)uVar30) {
    FUN_00fbc9d8(param_1,"at most %d tables in a join",0x40);
    return (long *)0x0;
  }
  if ((param_6 & 0x40) != 0) {
    uVar30 = 1;
  }
  if (*(char *)(lVar28 + 0x51) != '\0') {
    __s = (long *)0x0;
    goto LAB_0101ca34;
  }
  lVar31 = (long)(int)(uVar30 * 0x58 + 0x340);
  __n = lVar31 + 0x60;
  if (*(char *)(lVar28 + 0x152) == '\0') {
LAB_0101c980:
    __s = (long *)FUN_00fafe64(__n);
    if (__s == (long *)0x0) {
      *(undefined1 *)(lVar28 + 0x51) = 1;
      goto LAB_0101ca34;
    }
  }
  else {
    if (*(ushort *)(lVar28 + 0x150) < __n) {
      piVar13 = (int *)(lVar28 + 0x160);
LAB_0101c974:
      *piVar13 = *piVar13 + 1;
      goto LAB_0101c980;
    }
    __s = *(long **)(lVar28 + 0x168);
    if (__s == (long *)0x0) {
      piVar13 = (int *)(lVar28 + 0x164);
      goto LAB_0101c974;
    }
    iVar75 = *(int *)(lVar28 + 0x154);
    iVar9 = iVar75 + 1;
    *(long *)(lVar28 + 0x168) = *__s;
    *(int *)(lVar28 + 0x154) = iVar9;
    *(int *)(lVar28 + 0x15c) = *(int *)(lVar28 + 0x15c) + 1;
    if (*(int *)(lVar28 + 0x158) <= iVar75) {
      *(int *)(lVar28 + 0x158) = iVar9;
    }
  }
  memset(__s,0,__n);
  if (*(char *)(lVar28 + 0x51) != '\0') {
LAB_0101ca34:
    FUN_00faf0e0(lVar28,__s);
    return (long *)0x0;
  }
  *__s = (long)param_1;
  __s[1] = (long)param_2;
  *(char *)((long)__s + 0x39) = (char)uVar30;
  *(undefined8 *)((long)__s + 0x4c) = 0xffffffffffffffff;
  __s[2] = (long)piVar34;
  __s[3] = (long)param_5;
  puVar29 = *(undefined8 **)(lVar39 + 0x30);
  uVar5 = *(uint *)(puVar29 + 0xf);
  *(uint *)(puVar29 + 0xf) = uVar5 + 1;
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar40 = *puVar29;
    uVar36 = puVar29[0x10];
    lVar11 = FUN_00fc76fc(uVar40,uVar36,
                          -(ulong)((uVar5 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar5 << 1 | 1) << 2);
    if (lVar11 == 0) {
      FUN_00faf0e0(uVar40,uVar36);
    }
    puVar29[0x10] = lVar11;
  }
  else {
    lVar11 = puVar29[0x10];
  }
  if (lVar11 != 0) {
    *(undefined4 *)(lVar11 + (long)(int)uVar5 * 4) = 0xffffffff;
  }
  local_f8 = (long)__s + lVar31;
  plVar1 = __s + 0x2b;
  *(short *)((long)__s + 0x32) = (short)param_6;
  piVar13 = (int *)((long)__s + 0x16c);
  *(uint *)(__s + 8) = ~uVar5;
  *(uint *)((long)__s + 0x44) = ~uVar5;
  lVar31 = param_1[0x3b];
  piVar41 = (int *)((long)__s + 0x54);
  *piVar41 = 0;
  *(int *)(__s + 9) = (int)lVar31;
  *(long *)(local_f8 + 0x38) = local_f8 + 0x48;
  *(undefined2 *)(local_f8 + 0x2c) = 0;
  *(undefined2 *)(local_f8 + 0x30) = 3;
  *(undefined4 *)(local_f8 + 0x28) = 0;
  uVar5 = param_6 & 0xffff;
  __s[0x2b] = (long)__s;
  __s[0x2c] = 0;
  piVar13[0] = 0;
  piVar13[1] = 8;
  __s[0x2f] = (long)(__s + 0x30);
  local_110 = __s;
  plStack_108 = plVar1;
  FUN_010233b8(plVar1,param_3,0x48);
  if (0 < *(int *)((long)__s + 0x16c)) {
    lVar11 = 0;
    lVar31 = 0;
    plVar25 = plVar1;
    do {
      if (uVar30 == 0) {
LAB_0101cb34:
        FUN_0100f594(param_1,*(undefined8 *)(plVar25[4] + lVar11),*(undefined4 *)((long)__s + 0x44),
                     0x10);
        *(ushort *)(plStack_108[4] + lVar11 + 0x1c) =
             *(ushort *)(plStack_108[4] + lVar11 + 0x1c) | 4;
      }
      else {
        local_e8 = (long *)&LAB_01010a64;
        plStack_e0 = (long *)&LAB_01010b14;
        uStack_d0 = 0;
        uStack_cf = 0;
        uStack_cd = 0;
        uStack_cc = 0;
        local_d8 = 0;
        uStack_c0 = 0;
        uStack_c8 = 0;
        local_c4 = 2;
        FUN_01010b24(&local_e8,*(undefined8 *)(plVar25[4] + lVar11));
        plVar25 = plStack_108;
        if ((char)local_c4 != '\0') goto LAB_0101cb34;
      }
      lVar31 = lVar31 + 1;
      lVar11 = lVar11 + 0x38;
      plVar25 = plStack_108;
    } while (lVar31 < *(int *)((long)plStack_108 + 0x14));
  }
  if (uVar30 == 0) {
    if (piVar34 != (int *)0x0) {
      *(char *)((long)__s + 0x34) = (char)*piVar34;
    }
    if ((uVar5 >> 10 & 1) != 0) {
      *(undefined1 *)(__s + 7) = 1;
    }
  }
  if (0 < (int)*param_2) {
    lVar31 = 0;
    puVar16 = param_2 + 0x12;
    do {
      iVar9 = *piVar41;
      lVar31 = lVar31 + 1;
      uVar27 = *puVar16;
      *piVar41 = iVar9 + 1;
      piVar41[(long)iVar9 + 1] = uVar27;
      puVar16 = puVar16 + 0x1c;
    } while (lVar31 < (int)*param_2);
  }
  if (0 < *piVar13) {
    uVar27 = *piVar13 + 1;
    do {
      FUN_01027c50(plVar1,uVar27 - 2);
      uVar27 = uVar27 - 1;
    } while (1 < uVar27);
  }
  if (*(char *)(lVar28 + 0x51) == '\0') {
    if ((uVar5 >> 10 & 1) != 0) {
      if (*param_2 == 1) {
        uVar27 = param_2[0x12];
        lVar31 = *(long *)(param_2 + 10);
        if (0 < (int)*param_5) {
          uVar17 = 0;
          do {
            for (pcVar23 = *(char **)(*(long *)(param_5 + 2) + uVar17 * 0x20);
                pcVar23 != (char *)0x0; pcVar23 = *(char **)(pcVar23 + 0x10)) {
              while( true ) {
                if ((*(uint *)(pcVar23 + 4) >> 0xc & 1) == 0) goto LAB_0101cccc;
                if ((*(uint *)(pcVar23 + 4) >> 0x12 & 1) == 0) break;
                pcVar23 = (char *)**(undefined8 **)(*(long *)(pcVar23 + 0x20) + 8);
                if (pcVar23 == (char *)0x0) goto LAB_0101cccc;
              }
            }
LAB_0101cccc:
            if (((*pcVar23 == -0x66) && (*(uint *)(pcVar23 + 0x2c) == uVar27)) &&
               (*(short *)(pcVar23 + 0x30) < 0)) goto LAB_0101ccec;
            uVar17 = uVar17 + 1;
          } while (uVar17 != *param_5);
        }
        for (lVar11 = *(long *)(lVar31 + 0x10); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x28)) {
          if (*(char *)(lVar11 + 0x5a) != '\0') {
            if (*(short *)(lVar11 + 0x56) != 0) {
              uVar17 = 0;
LAB_0101cd44:
              sVar4 = *(short *)(*(long *)(lVar11 + 8) + uVar17 * 2);
              lVar32 = FUN_01029660(plVar1,uVar27,(int)sVar4,0xffffffffffffffff,2,lVar11);
              if (lVar32 != 0) goto LAB_0101cd6c;
              pbVar18 = *(byte **)(*(long *)(lVar11 + 0x40) + uVar17 * 8);
              if (0 < (int)*param_5) {
                lVar32 = 0;
                do {
                  pcVar23 = *(char **)(*(long *)(param_5 + 2) + lVar32 * 0x20);
                  if (pcVar23 == (char *)0x0) {
                    pcVar23 = (char *)0x0;
                  }
                  else {
                    do {
                      while( true ) {
                        if ((*(uint *)(pcVar23 + 4) >> 0xc & 1) == 0) goto LAB_0101ce2c;
                        if ((*(uint *)(pcVar23 + 4) >> 0x12 & 1) == 0) break;
                        pcVar23 = (char *)**(undefined8 **)(*(long *)(pcVar23 + 0x20) + 8);
                        if (pcVar23 == (char *)0x0) goto LAB_0101ce2c;
                      }
                      pcVar23 = *(char **)(pcVar23 + 0x10);
                    } while (pcVar23 != (char *)0x0);
                  }
LAB_0101ce2c:
                  if (((*pcVar23 == -0x66) &&
                      (*(short *)(pcVar23 + 0x30) == *(short *)(*(long *)(lVar11 + 8) + uVar17 * 2))
                      ) && ((*(uint *)(pcVar23 + 0x2c) == uVar27 &&
                            (puVar29 = (undefined8 *)FUN_0100d808(param_1),
                            puVar29 != (undefined8 *)0x0)))) {
                    pbVar14 = (byte *)*puVar29;
                    iVar9 = -(uint)(pbVar18 != (byte *)0x0);
                    if (pbVar14 != (byte *)0x0) {
                      if (pbVar18 == (byte *)0x0) goto LAB_0101cdd4;
                      uVar35 = (ulong)*pbVar14;
                      pbVar15 = pbVar18;
                      if (*pbVar14 != 0) {
                        do {
                          pbVar14 = pbVar14 + 1;
                          if ((&DAT_002fed8a)[uVar35] != (&DAT_002fed8a)[*pbVar15]) break;
                          uVar35 = (ulong)*pbVar14;
                          pbVar15 = pbVar15 + 1;
                        } while (*pbVar14 != 0);
                      }
                      iVar9 = (uint)(byte)(&DAT_002fed8a)[uVar35] -
                              (uint)(byte)(&DAT_002fed8a)[*pbVar15];
                    }
                    if (iVar9 == 0) goto LAB_0101ceb8;
                  }
LAB_0101cdd4:
                  lVar32 = lVar32 + 1;
                  if ((int)*param_5 <= lVar32) break;
                } while( true );
              }
              goto LAB_0101cd18;
            }
            uVar17 = 0;
LAB_0101cd18:
            if ((uint)uVar17 == (uint)*(ushort *)(lVar11 + 0x56)) goto LAB_0101ccec;
          }
        }
      }
      if (piVar34 == (int *)0x0) {
        *(ushort *)((long)__s + 0x32) = *(ushort *)((long)__s + 0x32) | 0x200;
        __s[2] = (long)param_5;
      }
    }
    goto LAB_0101cf04;
  }
LAB_0101d0c4:
  if (__s == (long *)0x0) {
    return (long *)0x0;
  }
LAB_0101d0c8:
  *(int *)(param_1 + 0x3b) = (int)__s[9];
  FUN_01027878(lVar28,__s);
  return (long *)0x0;
LAB_0101ceb8:
  if (((int)lVar32 < 0) ||
     (*(char *)(*(long *)(lVar31 + 8) + (long)(int)sVar4 * 0x30 + 0x28) == '\0')) goto LAB_0101cd18;
LAB_0101cd6c:
  uVar17 = uVar17 + 1;
  if (*(ushort *)(lVar11 + 0x56) <= uVar17) goto LAB_0101cd18;
  goto LAB_0101cd44;
LAB_0101ccec:
  *(undefined1 *)(__s + 7) = 1;
LAB_0101cf04:
  lVar31 = local_f8;
  plVar25 = local_110;
  if ((uVar30 == 1) && ((*(ushort *)((long)local_110 + 0x32) >> 5 & 1) == 0)) {
    lVar32 = local_110[1];
    lVar11 = *(long *)(lVar32 + 0x28);
    if (((*(byte *)(lVar11 + 0x46) >> 4 & 1) != 0) || (*(long *)(lVar32 + 0x68) != 0))
    goto LAB_0101cf30;
    plVar38 = local_110 + 0x2b;
    iVar9 = *(int *)(lVar32 + 0x48);
    *(undefined4 *)(local_f8 + 0x28) = 0;
    *(undefined2 *)(local_f8 + 0x2e) = 0;
    uStack_d0 = 0;
    uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
    local_d8 = 0;
    uStack_cc = 2;
    uStack_c8 = 0;
    uStack_cf = 0x202;
    local_e8 = plVar38;
    plStack_e0 = plVar38;
    local_c4 = iVar9;
    lVar37 = FUN_01029768(&local_e8);
    if (lVar37 == 0) {
      lVar11 = *(long *)(lVar11 + 0x10);
      if (lVar11 != 0) {
LAB_0101d220:
        if (((*(char *)(lVar11 + 0x5a) == '\0') || (*(long *)(lVar11 + 0x48) != 0)) ||
           (3 < *(ushort *)(lVar11 + 0x56))) goto LAB_0101d218;
        if (*(ushort *)(lVar11 + 0x56) == 0) {
          uVar17 = 0;
          uVar35 = 0;
        }
        else {
          uVar17 = 0;
          do {
            lVar37 = FUN_01029660(plVar38,iVar9,(long)*(short *)(*(long *)(lVar11 + 8) + uVar17 * 2)
                                  ,0,2,lVar11);
            if (lVar37 == 0) {
              uVar35 = (ulong)*(ushort *)(lVar11 + 0x56);
              break;
            }
            *(long *)(*(long *)(lVar31 + 0x38) + uVar17 * 8) = lVar37;
            uVar17 = uVar17 + 1;
            uVar35 = (ulong)*(ushort *)(lVar11 + 0x56);
          } while (uVar17 < uVar35);
        }
        if ((int)uVar17 != (int)uVar35) goto LAB_0101d218;
        *(undefined4 *)(lVar31 + 0x28) = 0x1201;
        if ((*(byte *)(lVar11 + 0x5b) >> 5 & 1) != 0) goto LAB_0101d9a4;
        uVar74 = *(ushort *)(lVar11 + 0x58);
        uVar35 = (ulong)uVar74;
        if (uVar74 == 0) {
          uVar22 = 0xffffffffffffffff;
          goto LAB_0101d99c;
        }
        if (uVar74 < 4) {
          uVar22 = 0;
          uVar20 = uVar35;
          goto LAB_0101d974;
        }
        bVar42 = 0;
        bVar43 = 0;
        bVar44 = 0;
        bVar45 = 0;
        bVar46 = 0;
        bVar47 = 0;
        bVar48 = 0;
        bVar49 = 0;
        bVar50 = 0;
        bVar51 = 0;
        bVar52 = 0;
        bVar53 = 0;
        bVar54 = 0;
        bVar55 = 0;
        bVar56 = 0;
        bVar57 = 0;
        uVar20 = uVar35 & 3;
        puVar24 = (ushort *)(*(long *)(lVar11 + 8) + uVar35 * 2 + -4);
        uVar36 = 0;
        uVar40 = 0;
        uVar22 = uVar35 & 0xfffc;
        do {
          uVar22 = uVar22 - 4;
          uVar74 = puVar24[1];
          puVar26 = puVar24 + -2;
          uVar78 = puVar24[-1];
          uVar76 = *puVar24;
          puVar24 = puVar24 + -4;
          uVar80 = *puVar26;
          iVar75 = -(uint)(uVar74 < 0x3f);
          iVar77 = -(uint)(uVar76 < 0x3f);
          iVar79 = -(uint)(uVar78 < 0x3f);
          iVar81 = -(uint)(uVar80 < 0x3f);
          auVar82[2] = (char)((short)uVar74 >> 0xf);
          auVar82._0_2_ = uVar74;
          auVar82[3] = auVar82[2];
          auVar82._4_4_ = 0;
          auVar82[8] = (undefined1)uVar76;
          cVar3 = (char)(uVar76 >> 8);
          auVar82[9] = cVar3;
          auVar82[10] = cVar3 >> 7;
          auVar82[0xb] = auVar82[10];
          auVar82._12_4_ = 0;
          auVar84[2] = (char)((short)uVar78 >> 0xf);
          auVar84._0_2_ = uVar78;
          auVar84[3] = auVar84[2];
          auVar84._4_4_ = 0;
          auVar84[8] = (undefined1)uVar80;
          cVar3 = (char)(uVar80 >> 8);
          auVar84[9] = cVar3;
          auVar84[10] = cVar3 >> 7;
          auVar84[0xb] = auVar84[10];
          auVar84._12_4_ = 0;
          auVar83._8_8_ = 1;
          auVar83._0_8_ = 1;
          auVar83 = NEON_ushl(auVar83,auVar82,8);
          auVar85._8_8_ = 1;
          auVar85._0_8_ = 1;
          auVar85 = NEON_ushl(auVar85,auVar84,8);
          bVar58 = (byte)((uint)iVar75 >> 0x18);
          bVar60 = (char)bVar58 >> 7;
          bVar59 = (byte)((uint)iVar77 >> 0x18);
          bVar62 = (char)bVar59 >> 7;
          bVar61 = (byte)((uint)iVar79 >> 0x18);
          bVar65 = (char)bVar61 >> 7;
          bVar69 = (byte)((uint)iVar81 >> 0x18);
          bVar73 = (char)bVar69 >> 7;
          bVar42 = auVar83[0] & (byte)iVar75 | bVar42;
          bVar43 = auVar83[1] & (byte)((uint)iVar75 >> 8) | bVar43;
          bVar44 = auVar83[2] & (byte)((uint)iVar75 >> 0x10) | bVar44;
          bVar45 = auVar83[3] & bVar58 | bVar45;
          bVar46 = auVar83[4] & bVar60 | bVar46;
          bVar47 = auVar83[5] & bVar60 | bVar47;
          bVar48 = auVar83[6] & bVar60 | bVar48;
          bVar49 = auVar83[7] & bVar60 | bVar49;
          bVar50 = auVar83[8] & (byte)iVar77 | bVar50;
          bVar51 = auVar83[9] & (byte)((uint)iVar77 >> 8) | bVar51;
          bVar52 = auVar83[10] & (byte)((uint)iVar77 >> 0x10) | bVar52;
          bVar53 = auVar83[0xb] & bVar59 | bVar53;
          bVar54 = auVar83[0xc] & bVar62 | bVar54;
          bVar55 = auVar83[0xd] & bVar62 | bVar55;
          bVar56 = auVar83[0xe] & bVar62 | bVar56;
          bVar57 = auVar83[0xf] & bVar62 | bVar57;
          bVar58 = auVar85[0] & (byte)iVar79 | (byte)uVar36;
          bVar59 = auVar85[1] & (byte)((uint)iVar79 >> 8) | (byte)((ulong)uVar36 >> 8);
          bVar60 = auVar85[2] & (byte)((uint)iVar79 >> 0x10) | (byte)((ulong)uVar36 >> 0x10);
          bVar61 = auVar85[3] & bVar61 | (byte)((ulong)uVar36 >> 0x18);
          bVar62 = auVar85[4] & bVar65 | (byte)((ulong)uVar36 >> 0x20);
          bVar63 = auVar85[5] & bVar65 | (byte)((ulong)uVar36 >> 0x28);
          bVar64 = auVar85[6] & bVar65 | (byte)((ulong)uVar36 >> 0x30);
          bVar65 = auVar85[7] & bVar65 | (byte)((ulong)uVar36 >> 0x38);
          uVar36 = CONCAT17(bVar65,CONCAT16(bVar64,CONCAT15(bVar63,CONCAT14(bVar62,CONCAT13(bVar61,
                                                  CONCAT12(bVar60,CONCAT11(bVar59,bVar58)))))));
          bVar66 = auVar85[8] & (byte)iVar81 | (byte)uVar40;
          bVar67 = auVar85[9] & (byte)((uint)iVar81 >> 8) | (byte)((ulong)uVar40 >> 8);
          bVar68 = auVar85[10] & (byte)((uint)iVar81 >> 0x10) | (byte)((ulong)uVar40 >> 0x10);
          bVar69 = auVar85[0xb] & bVar69 | (byte)((ulong)uVar40 >> 0x18);
          bVar70 = auVar85[0xc] & bVar73 | (byte)((ulong)uVar40 >> 0x20);
          bVar71 = auVar85[0xd] & bVar73 | (byte)((ulong)uVar40 >> 0x28);
          bVar72 = auVar85[0xe] & bVar73 | (byte)((ulong)uVar40 >> 0x30);
          bVar73 = auVar85[0xf] & bVar73 | (byte)((ulong)uVar40 >> 0x38);
          uVar40 = CONCAT17(bVar73,CONCAT16(bVar72,CONCAT15(bVar71,CONCAT14(bVar70,CONCAT13(bVar69,
                                                  CONCAT12(bVar68,CONCAT11(bVar67,bVar66)))))));
        } while (uVar22 != 0);
        bVar58 = bVar58 | bVar42;
        bVar59 = bVar59 | bVar43;
        bVar60 = bVar60 | bVar44;
        bVar61 = bVar61 | bVar45;
        bVar62 = bVar62 | bVar46;
        bVar63 = bVar63 | bVar47;
        bVar64 = bVar64 | bVar48;
        bVar65 = bVar65 | bVar49;
        bVar66 = bVar66 | bVar50;
        bVar67 = bVar67 | bVar51;
        bVar68 = bVar68 | bVar52;
        bVar69 = bVar69 | bVar53;
        bVar70 = bVar70 | bVar54;
        bVar71 = bVar71 | bVar55;
        bVar72 = bVar72 | bVar56;
        bVar73 = bVar73 | bVar57;
        auVar6[1] = bVar59;
        auVar6[0] = bVar58;
        auVar6[2] = bVar60;
        auVar6[3] = bVar61;
        auVar6[4] = bVar62;
        auVar6[5] = bVar63;
        auVar6[6] = bVar64;
        auVar6[7] = bVar65;
        auVar6[8] = bVar66;
        auVar6[9] = bVar67;
        auVar6[10] = bVar68;
        auVar6[0xb] = bVar69;
        auVar6[0xc] = bVar70;
        auVar6[0xd] = bVar71;
        auVar6[0xe] = bVar72;
        auVar6[0xf] = bVar73;
        auVar7[1] = bVar59;
        auVar7[0] = bVar58;
        auVar7[2] = bVar60;
        auVar7[3] = bVar61;
        auVar7[4] = bVar62;
        auVar7[5] = bVar63;
        auVar7[6] = bVar64;
        auVar7[7] = bVar65;
        auVar7[8] = bVar66;
        auVar7[9] = bVar67;
        auVar7[10] = bVar68;
        auVar7[0xb] = bVar69;
        auVar7[0xc] = bVar70;
        auVar7[0xd] = bVar71;
        auVar7[0xe] = bVar72;
        auVar7[0xf] = bVar73;
        auVar83 = NEON_ext(auVar6,auVar7,8,1);
        uVar22 = CONCAT17(bVar65 | auVar83[7],
                          CONCAT16(bVar64 | auVar83[6],
                                   CONCAT15(bVar63 | auVar83[5],
                                            CONCAT14(bVar62 | auVar83[4],
                                                     CONCAT13(bVar61 | auVar83[3],
                                                              CONCAT12(bVar60 | auVar83[2],
                                                                       CONCAT11(bVar59 | auVar83[1],
                                                                                bVar58 | auVar83[0])
                                                                      ))))));
        if ((uVar35 & 0xfffc) != uVar35) {
LAB_0101d974:
          do {
            uVar74 = *(ushort *)(*(long *)(lVar11 + 8) + -2 + uVar20 * 2);
            uVar35 = 1L << ((long)(short)uVar74 & 0x3fU);
            if (0x3e < uVar74) {
              uVar35 = 0;
            }
            bVar8 = uVar20 != 0;
            uVar20 = uVar20 - 1;
            uVar22 = uVar35 | uVar22;
          } while (bVar8 && uVar20 != 0);
        }
        uVar22 = ~uVar22;
LAB_0101d99c:
        if ((uVar22 & *(ulong *)(lVar32 + 0x60)) == 0) {
LAB_0101d9a4:
          *(undefined4 *)(lVar31 + 0x28) = 0x1241;
        }
        uVar12 = 0x27;
        *(long *)(lVar31 + 0x20) = lVar11;
        *(short *)(lVar31 + 0x2c) = (short)uVar17;
        *(short *)(lVar31 + 0x18) = (short)uVar17;
        goto LAB_0101d1a8;
      }
    }
    else {
      lVar11 = 0;
      do {
        lVar32 = lVar37;
        if ((*(long *)(lVar37 + 0x28) == 0) && ((*(ushort *)(lVar37 + 0x1a) >> 1 & 1) != 0)) break;
        if (lVar11 != 0) {
          lVar32 = lVar11;
        }
        lVar37 = FUN_01029768(&local_e8);
        lVar11 = lVar32;
      } while (lVar37 != 0);
      *(undefined4 *)(lVar31 + 0x28) = 0x1101;
      uVar12 = 0x21;
      **(long **)(lVar31 + 0x38) = lVar32;
      *(undefined2 *)(lVar31 + 0x2c) = 1;
      *(undefined2 *)(lVar31 + 0x18) = 1;
LAB_0101d1a8:
      *(undefined2 *)(lVar31 + 0x14) = uVar12;
    }
LAB_0101d1b0:
    if (*(int *)(lVar31 + 0x28) == 0) goto LAB_0101cf30;
    *(undefined2 *)(lVar31 + 0x16) = 1;
    plVar25[0x71] = lVar31;
    if (0 < (int)*(uint *)((long)plVar25 + 0x54)) {
      uVar17 = 0;
      do {
        if (*(int *)((long)plVar25 + uVar17 * 4 + 0x58) == iVar9) {
          lVar11 = 1L << (uVar17 & 0x3f);
          goto LAB_0101d298;
        }
        uVar17 = uVar17 + 1;
      } while (*(uint *)((long)plVar25 + 0x54) != uVar17);
    }
    lVar11 = 0;
LAB_0101d298:
    *(long *)(lVar31 + 8) = lVar11;
    *(int *)((long)plVar25 + 0x344) = iVar9;
    *(undefined2 *)(plVar25 + 6) = 1;
    if ((undefined4 *)plVar25[2] != (undefined4 *)0x0) {
      *(char *)((long)plVar25 + 0x34) = (char)*(undefined4 *)plVar25[2];
    }
    if ((*(ushort *)((long)plVar25 + 0x32) >> 10 & 1) != 0) {
      *(undefined1 *)(plVar25 + 7) = 1;
    }
LAB_0101d2c8:
    if (__s[2] == 0) {
LAB_0101d2d0:
      if ((*(byte *)(lVar28 + 0x2e) >> 1 & 1) != 0) {
        __s[5] = -1;
      }
    }
    if ((*(int *)((long)param_1 + 0x4c) == 0) && (*(char *)(lVar28 + 0x51) == '\0')) {
      if ((param_5 != (uint *)0x0) &&
         ((bVar42 = *(byte *)((long)__s + 0x39), 1 < bVar42 &&
          ((*(ushort *)(lVar28 + 0x4c) >> 10 & 1) == 0)))) {
        uVar17 = FUN_01023eac(piVar41);
        if (local_100 != (int *)0x0) {
          uVar35 = FUN_01023eac(piVar41);
          uVar17 = uVar35 | uVar17;
        }
        do {
          lVar31 = __s[(ulong)(bVar42 - 1) * 0xb + 0x71];
          if (((*(byte *)(__s[1] + (ulong)*(byte *)(lVar31 + 0x10) * 0x70 + 0x44) >> 3 & 1) == 0) ||
             ((((uVar5 >> 10 & 1) == 0 && ((*(byte *)(lVar31 + 0x29) >> 4 & 1) == 0)) ||
              ((*(ulong *)(lVar31 + 8) & uVar17) != 0)))) break;
          if (0 < *(int *)((long)plStack_108 + 0x14)) {
            plVar25 = (long *)plStack_108[4];
            plVar38 = plVar25 + (long)*(int *)((long)plStack_108 + 0x14) * 7;
            do {
              if (((plVar25[6] & *(ulong *)(lVar31 + 8)) != 0) &&
                 ((*(byte *)(*plVar25 + 4) & 1) == 0)) goto LAB_0101d360;
              plVar25 = plVar25 + 7;
            } while (plVar25 < plVar38);
          }
          bVar42 = bVar42 - 1;
          uVar30 = uVar30 - 1;
          *(byte *)((long)__s + 0x39) = bVar42;
        } while (1 < bVar42);
      }
LAB_0101d360:
      *(int *)(*__s + 0x1d8) = *(int *)(*__s + 0x1d8) + (int)(short)__s[6];
      if ((uVar5 >> 2 & 1) != 0) {
        uVar27 = *(uint *)(__s[0x71] + 0x28);
        if (((uVar27 >> 0xc & 1) != 0) &&
           (*(undefined1 *)((long)__s + 0x36) = 1,
           (*(byte *)(*(long *)(param_2 + 10) + 0x46) >> 5 & 1) == 0)) {
          *(uint *)(__s[0x71] + 0x28) = uVar27 & 0xffffffbf;
        }
      }
      uVar21 = 0x35;
      if ((param_6 & 0x1000) == 0) {
        uVar21 = 0x36;
      }
      if ((int)uVar30 < 1) {
        *(undefined4 *)((long)__s + 0x3c) = *(undefined4 *)(lVar39 + 0x3c);
        return __s;
      }
      uVar27 = 0;
      plVar25 = __s + 0x68;
      plVar38 = plVar25;
      do {
        uVar17 = (ulong)*(byte *)((long)plVar38 + 0x2c);
        puVar29 = *(undefined8 **)(param_2 + uVar17 * 0x1c + 10);
        if (puVar29[0xd] == 0) {
          uVar35 = 0xfff0bdc0;
        }
        else {
          uVar2 = *(uint *)(lVar28 + 0x28);
          if ((int)uVar2 < 1) {
            uVar35 = 0;
          }
          else {
            uVar35 = 0;
            plVar33 = (long *)(*(long *)(lVar28 + 0x20) + 0x18);
            do {
              if (*plVar33 == puVar29[0xd]) goto LAB_0101d468;
              uVar35 = uVar35 + 1;
              plVar33 = plVar33 + 4;
            } while (uVar2 != uVar35);
            uVar35 = (ulong)uVar2;
          }
        }
LAB_0101d468:
        lVar31 = plVar38[9];
        if (((*(byte *)((long)puVar29 + 0x46) >> 1 & 1) == 0) && (puVar29[3] == 0)) {
          if ((*(uint *)(lVar31 + 0x28) >> 10 & 1) == 0) {
            if ((*(byte *)((long)puVar29 + 0x46) >> 4 & 1) == 0) {
              if ((*(uint *)(lVar31 + 0x28) & 0x40) == 0 && (param_6 & 0x10) == 0) {
                if (*(char *)((long)__s + 0x36) == '\0') {
                  uVar36 = 0x36;
                }
                else {
                  uVar36 = 0x37;
                  *(uint *)((long)__s + 0x4c) = param_2[uVar17 * 0x1c + 0x12];
                }
                FUN_0100a8b0(param_1,param_2[uVar17 * 0x1c + 0x12],uVar35 & 0xffffffff,puVar29,
                             uVar36);
                if (((*(char *)((long)__s + 0x36) == '\0') &&
                    (*(short *)((long)puVar29 + 0x3e) < 0x40)) &&
                   ((*(byte *)((long)puVar29 + 0x46) >> 5 & 1) == 0)) {
                  if (*(ulong *)(param_2 + uVar17 * 0x1c + 0x18) == 0) {
                    iVar9 = 0;
                  }
                  else {
                    iVar9 = 0;
                    uVar22 = *(ulong *)(param_2 + uVar17 * 0x1c + 0x18);
                    do {
                      iVar9 = iVar9 + 1;
                      bVar8 = 1 < uVar22;
                      uVar22 = uVar22 >> 1;
                    } while (bVar8);
                  }
                  FUN_00fbcdd4(lVar39,*(int *)(lVar39 + 0x3c) + -1,iVar9,0xfffffff2);
                }
              }
              else {
                FUN_0100aa64(param_1,uVar35 & 0xffffffff,*(undefined4 *)(puVar29 + 7),0,*puVar29);
              }
            }
          }
          else {
            for (plVar33 = (long *)puVar29[0xb]; (plVar33 != (long *)0x0 && (*plVar33 != lVar28));
                plVar33 = (long *)plVar33[5]) {
            }
            uVar10 = FUN_00ff4408(lVar39,0x95,param_2[uVar17 * 0x1c + 0x12],0,0);
            FUN_00fbcdd4(lVar39,uVar10,plVar33,0xfffffff6);
          }
        }
        if ((*(byte *)(lVar31 + 0x29) >> 1 & 1) != 0) {
          lVar11 = *(long *)(lVar31 + 0x20);
          if ((((*(byte *)((long)puVar29 + 0x46) >> 5 & 1) == 0) ||
              ((*(byte *)(lVar11 + 0x5b) & 3) != 2)) || ((uVar5 >> 6 & 1) == 0)) {
            iVar9 = param_7;
            if (*(char *)((long)__s + 0x36) == '\0') {
              uVar10 = uVar21;
              if (param_7 == 0 || (param_6 & 0x40) == 0) {
                uVar10 = 0x36;
                iVar9 = (int)param_1[10];
                *(int *)(param_1 + 10) = iVar9 + 1;
              }
            }
            else {
              lVar32 = *(long *)(*(long *)(param_2 + uVar17 * 0x1c + 10) + 0x10);
              if ((lVar32 != 0) && (lVar32 != lVar11)) {
                do {
                  lVar32 = *(long *)(lVar32 + 0x28);
                  iVar9 = iVar9 + 1;
                  if (lVar32 == 0) break;
                } while (lVar32 != lVar11);
              }
              *(int *)(__s + 10) = iVar9;
              uVar10 = 0x37;
            }
            *(int *)(plVar38 + 1) = iVar9;
            FUN_00ff4408(lVar39,uVar10,iVar9,*(undefined4 *)(lVar11 + 0x50),uVar35 & 0xffffffff);
            FUN_0100ab78(param_1,lVar11);
            if (((((*(uint *)(lVar31 + 0x28) & 0xf) != 0) &&
                 ((*(uint *)(lVar31 + 0x28) & 0x8002) == 0)) &&
                ((*(ushort *)((long)__s + 0x32) & 1) == 0)) && (*(long *)(lVar39 + 8) != 0)) {
              *(undefined1 *)(*(long *)(lVar39 + 8) + (long)*(int *)(lVar39 + 0x3c) * 0x18 + -0x15)
                   = 2;
            }
          }
          else {
            *(undefined4 *)(plVar38 + 1) = *(undefined4 *)((long)plVar38 + 4);
          }
        }
        if (-1 < (int)uVar35) {
          FUN_01012794(param_1,uVar35 & 0xffffffff);
        }
        uVar27 = uVar27 + 1;
        plVar38 = plVar38 + 0xb;
      } while (uVar27 != uVar30);
      cVar3 = *(char *)(lVar28 + 0x51);
      *(undefined4 *)((long)__s + 0x3c) = *(undefined4 *)(lVar39 + 0x3c);
      if (cVar3 == '\0') {
        uVar17 = 0;
        uVar36 = 0xffffffffffffffff;
        while (((*(byte *)(plVar25[9] + 0x29) >> 6 & 1) == 0 ||
               (FUN_01023f0c(param_1,plVar1,
                             param_2 + (ulong)*(byte *)((long)plVar25 + 0x2c) * 0x1c + 2,uVar36,
                             plVar25), *(char *)(lVar28 + 0x51) == '\0'))) {
          FUN_01024a10(param_1,param_2,plVar25,uVar17 & 0xffffffff,
                       *(undefined1 *)((long)plVar25 + 0x2c),param_6);
          *(undefined4 *)(plVar25 + 4) = *(undefined4 *)(lVar39 + 0x3c);
          uVar36 = FUN_0102508c(__s,uVar17 & 0xffffffff,uVar36);
          plVar38 = plVar25 + 3;
          uVar17 = uVar17 + 1;
          plVar25 = plVar25 + 0xb;
          *(int *)(__s + 8) = (int)*plVar38;
          if (uVar30 == uVar17) {
            return __s;
          }
        }
      }
    }
    goto LAB_0101d0c8;
  }
LAB_0101cf30:
  lVar32 = local_f8;
  plVar25 = local_110;
  lVar11 = local_110[1];
  lVar31 = local_f8 + 0x48;
  bVar42 = *(byte *)((long)local_110 + 0x39);
  lVar37 = *(long *)*local_110;
  *(long *)(local_f8 + 0x38) = lVar31;
  *(undefined2 *)(local_f8 + 0x2c) = 0;
  *(undefined2 *)(local_f8 + 0x30) = 3;
  *(undefined4 *)(local_f8 + 0x28) = 0;
  if (bVar42 == 0) {
    iVar9 = 0;
  }
  else {
    uVar17 = 0;
    uVar35 = 0;
    uVar27 = 0;
    lVar11 = lVar11 + 8;
    bVar43 = 0;
    do {
      *(char *)(lVar32 + 0x10) = (char)uVar27;
      uVar2 = *(uint *)((long)plVar25 + 0x54);
      if (0 < (int)uVar2) {
        uVar22 = 0;
        do {
          if (*(int *)((long)plVar25 + uVar22 * 4 + 0x58) == *(int *)(lVar11 + 0x40)) {
            lVar19 = 1L << (uVar22 & 0x3f);
            goto LAB_0101cfc8;
          }
          uVar22 = uVar22 + 1;
        } while (uVar2 != uVar22);
      }
      lVar19 = 0;
LAB_0101cfc8:
      *(long *)(lVar32 + 8) = lVar19;
      bVar44 = *(byte *)(lVar11 + 0x3c);
      if (((bVar44 | bVar43) & 10) != 0) {
        uVar17 = uVar35;
      }
      if ((*(byte *)(*(long *)(lVar11 + 0x20) + 0x46) >> 4 & 1) == 0) {
        iVar9 = FUN_0102a640();
      }
      else {
        iVar9 = FUN_01029aac(&local_110,uVar17);
      }
      if (((iVar9 != 0) || (iVar9 = FUN_0102aeb8(&local_110,uVar17), iVar9 != 0)) ||
         (*(char *)(lVar37 + 0x51) != '\0')) break;
      uVar27 = uVar27 + 1;
      lVar11 = lVar11 + 0x70;
      uVar35 = *(ulong *)(lVar32 + 8) | uVar35;
      bVar43 = bVar44;
    } while (uVar27 < bVar42);
    if (*(long *)(lVar32 + 0x38) != lVar31) {
      FUN_00faf0e0(lVar37);
    }
  }
  FUN_0102ba54(lVar37,lVar32);
  *(long *)(lVar32 + 0x38) = lVar31;
  *(undefined2 *)(lVar32 + 0x2c) = 0;
  *(undefined2 *)(lVar32 + 0x30) = 3;
  *(undefined4 *)(lVar32 + 0x28) = 0;
  if ((iVar9 == 0) && (FUN_0102345c(__s,0), *(char *)(lVar28 + 0x51) == '\0')) {
    if (__s[2] != 0) {
      FUN_0102345c(__s,*(ushort *)(__s + 6) + 1);
      if (*(char *)(lVar28 + 0x51) != '\0') goto LAB_0101d0c8;
      goto LAB_0101d2c8;
    }
    goto LAB_0101d2d0;
  }
  goto LAB_0101d0c4;
LAB_0101d218:
  lVar11 = *(long *)(lVar11 + 0x28);
  if (lVar11 == 0) goto LAB_0101d1b0;
  goto LAB_0101d220;
}

