// rea decompile_all
// name: FUN_00feb8ec
// address: 0xfeb8ec
// body: available
// range: 0xfeb8ec-0xfed577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00febd54) */

uint FUN_00feb8ec(long param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ulong uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  ushort uVar12;
  char cVar13;
  uint uVar14;
  bool bVar15;
  ushort uVar16;
  undefined2 uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  void *pvVar25;
  undefined8 uVar26;
  ulong uVar27;
  undefined4 *puVar28;
  byte bVar29;
  short sVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  uint uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  long lVar39;
  uint *puVar40;
  long lVar41;
  ushort *puVar42;
  uint uVar43;
  ulong uVar44;
  size_t __n;
  ulong *puVar45;
  int iVar46;
  int iVar47;
  ulong uVar48;
  undefined4 *puVar49;
  long lVar50;
  ulong uVar51;
  ulong uVar52;
  uint *puVar53;
  ushort *puVar54;
  long lVar55;
  ulong uVar56;
  undefined8 *puVar57;
  long lVar58;
  long *plVar59;
  long lVar60;
  long lVar61;
  ushort *puVar62;
  undefined1 *puVar63;
  ulong uVar64;
  int iVar65;
  long lVar66;
  undefined2 *puVar67;
  char *local_230;
  int local_1d4;
  uint local_1c0;
  void *local_190;
  uint local_178;
  undefined1 auStack_16c [4];
  char local_168 [12];
  undefined2 local_15c [6];
  uint local_150 [5];
  uint local_13c [5];
  undefined4 local_128;
  undefined1 local_124;
  uint local_120;
  uint local_11c [5];
  uint local_108 [5];
  uint local_f4 [3];
  ulong auStack_e8 [5];
  ushort local_ba;
  undefined1 auStack_b0 [8];
  ulong local_a8 [3];
  uint local_8c;
  ulong local_88 [2];
  ushort local_72;
  
  iVar6 = *(int *)(*(long *)(param_1 + 8) + 0x34);
  lVar55 = 0;
  sVar30 = *(short *)(param_1 + 0x70);
LAB_00feb9a0:
  do {
    lVar66 = *(long *)(param_1 + (long)sVar30 * 8 + 0xa0);
    if (sVar30 != 0) {
      if ((*(char *)(lVar66 + 1) == '\0') &&
         ((uint)*(ushort *)(lVar66 + 0x10) <= (uint)(iVar6 << 1) / 3)) goto LAB_00fed520;
      lVar50 = *(long *)(param_1 + ((long)sVar30 + -1) * 8 + 0xa0);
      uVar16 = *(ushort *)(param_1 + ((long)sVar30 + -1) * 2 + 0x72);
      lVar35 = *(long *)(*(long *)(lVar50 + 0x68) + 0x20);
      if (*(uint *)(lVar35 + 0xbc) < *(uint *)(lVar35 + 0xb8)) {
        uVar18 = FUN_00fd4de0();
        if (uVar18 != 0) goto LAB_00feb984;
LAB_00feba44:
        if ((((*(char *)(lVar66 + 3) != '\0') && (*(char *)(lVar66 + 1) == '\x01')) &&
            (*(short *)(lVar66 + 0x16) == *(short *)(lVar66 + 0x12))) &&
           ((*(int *)(lVar50 + 0x70) != 1 && (*(ushort *)(lVar50 + 0x12) == uVar16)))) {
          if (*(short *)(lVar66 + 0x16) == 0) {
            uVar18 = 0xb;
            FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe874,
                         "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
          }
          else {
            lVar35 = *(long *)(lVar66 + 0x48);
            local_f4[0] = FUN_00fd6b6c(lVar35,local_88,local_108,0,0);
            uVar18 = local_f4[0];
            if (local_f4[0] == 0) {
              uVar51 = *(ulong *)(lVar66 + 0x20);
              local_a8[0] = uVar51;
              uVar16 = FUN_00fedfdc(lVar66,uVar51);
              uVar44 = local_88[0];
              local_11c[0] = CONCAT22(local_11c[0]._2_2_,uVar16);
              FUN_00fd4ba0(local_88[0],0xd);
              FUN_00fee1a4(uVar44,1,local_a8,local_11c);
              *(ushort *)(uVar44 + 0x10) =
                   ((short)*(undefined4 *)(lVar35 + 0x34) - (uVar16 + *(short *)(uVar44 + 0xe))) +
                   -2;
              if (((*(char *)(lVar35 + 0x21) != '\0') &&
                  (FUN_00fd7bac(lVar35,local_108[0],5,*(undefined4 *)(lVar50 + 0x70),local_f4),
                  *(ushort *)(uVar44 + 0xc) < uVar16)) && (local_f4[0] == 0)) {
                FUN_00fd60ac(uVar44,uVar51,auStack_e8 + 3);
                if ((ulong)local_ba != 0) {
                  uVar18 = *(uint *)(uVar51 + local_ba);
                  uVar18 = (uVar18 & 0xff00ff00) >> 8 | (uVar18 & 0xff00ff) << 8;
                  FUN_00fd7bac(*(undefined8 *)(uVar44 + 0x48),uVar18 >> 0x10 | uVar18 << 0x10,3,
                               *(undefined4 *)(uVar44 + 0x70),local_f4);
                }
              }
              lVar35 = *(long *)(lVar66 + 0x60) + (ulong)*(ushort *)(lVar66 + 0x12) * 2;
              lVar35 = *(long *)(lVar66 + 0x50) +
                       (ulong)(CONCAT11(*(undefined1 *)(lVar35 + -2),*(undefined1 *)(lVar35 + -1)) &
                              *(ushort *)(lVar66 + 0x14));
              uVar51 = 0;
              do {
                uVar56 = uVar51 + 1;
                if (-1 < *(char *)(lVar35 + uVar51)) break;
                bVar15 = uVar51 < 8;
                uVar51 = uVar56;
              } while (bVar15);
              lVar35 = lVar35 + uVar56;
              lVar36 = 0;
              do {
                cVar13 = *(char *)(lVar35 + lVar36);
                lVar58 = lVar36 + 1;
                local_168[lVar36] = cVar13;
                if (-1 < cVar13) break;
                lVar61 = lVar35 + lVar36;
                lVar36 = lVar58;
              } while (lVar61 + 1U < lVar35 + 9U);
              FUN_00feb62c(lVar50,*(undefined2 *)(lVar50 + 0x12),auStack_16c,(int)lVar58 + 4,0,
                           *(undefined4 *)(lVar66 + 0x70),local_f4);
              uVar18 = (local_108[0] & 0xff00ff00) >> 8 | (local_108[0] & 0xff00ff) << 8;
              *(uint *)((ulong)*(byte *)(lVar50 + 6) + *(long *)(lVar50 + 0x50) + 8) =
                   uVar18 >> 0x10 | uVar18 << 0x10;
              if (uVar44 != 0) {
                FUN_00fd35fc(*(undefined8 *)(uVar44 + 0x68));
              }
              uVar18 = local_f4[0];
            }
          }
          goto LAB_00feb984;
        }
        lVar35 = FUN_00fcfcb8(*(undefined4 *)(*(long *)(param_1 + 8) + 0x30));
        bVar7 = *(byte *)(param_1 + 0x6e);
        local_8c = 0;
        local_128 = 0;
        local_124 = 0;
        if (lVar35 != 0) {
          uVar18 = (uint)*(ushort *)(lVar50 + 0x12) + (uint)*(byte *)(lVar50 + 1);
          if (uVar18 < 2) {
            local_1d4 = 0;
          }
          else {
            if (uVar16 == 0) {
              local_1d4 = 0;
            }
            else {
              uVar22 = (uint)uVar16;
              if (uVar18 == uVar22) {
                local_1d4 = uVar22 + (bVar7 & 1) + -2;
              }
              else {
                local_1d4 = uVar22 - 1;
              }
            }
            uVar18 = 2 - (bVar7 & 1);
          }
          uVar22 = (local_1d4 - (uint)*(byte *)(lVar50 + 1)) + uVar18;
          if (uVar22 == *(ushort *)(lVar50 + 0x12)) {
            uVar44 = (ulong)*(byte *)(lVar50 + 6) + 8;
          }
          else {
            puVar63 = (undefined1 *)(*(long *)(lVar50 + 0x60) + (long)(int)uVar22 * 2);
            uVar44 = (ulong)(CONCAT11(*puVar63,puVar63[1]) & *(ushort *)(lVar50 + 0x14));
          }
          lVar36 = *(long *)(lVar50 + 0x48);
          uVar22 = uVar18 + 1;
          uVar51 = (ulong)uVar22;
          puVar40 = (uint *)(*(long *)(lVar50 + 0x50) + uVar44);
          uVar34 = *puVar40;
          uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          local_8c = FUN_00fea38c(lVar36,uVar34,local_a8 + uVar18,0);
          if (local_8c == 0) {
            uVar44 = local_a8[uVar18];
            uVar56 = (ulong)uVar18;
            iVar46 = (uint)*(ushort *)(uVar44 + 0x12) + (uint)*(byte *)(uVar44 + 1) + 1;
            if (uVar18 != 0) {
              lVar61 = 0;
              lVar58 = 0;
              iVar47 = local_1d4 + uVar18 + -1;
              iVar65 = iVar47 * 2;
              uVar44 = uVar56;
              uVar20 = local_8c;
              do {
                local_8c = uVar20;
                uVar44 = uVar44 - 1;
                iVar23 = (int)lVar61;
                uVar20 = (uint)*(byte *)(lVar50 + 1);
                if ((iVar47 + iVar23 == (uint)*(ushort *)(lVar50 + 0x16)) && (uVar20 != 0)) {
                  uVar34 = **(uint **)(lVar50 + 0x20);
                  uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
                  uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                  auStack_e8[uVar56 + lVar61] = (ulong)*(uint **)(lVar50 + 0x20);
                  uVar20 = FUN_00fedfdc(lVar50);
                  *(undefined1 *)(lVar50 + 1) = 0;
                  local_11c[uVar56 + lVar61 + -1] = uVar20 & 0xffff;
                }
                else {
                  puVar63 = (undefined1 *)
                            (*(long *)(lVar50 + 0x60) + (long)(int)(iVar65 + uVar20 * -2));
                  uVar16 = CONCAT11(*puVar63,puVar63[1]) & *(ushort *)(lVar50 + 0x14);
                  puVar53 = (uint *)(*(long *)(lVar50 + 0x50) + (ulong)uVar16);
                  uVar34 = (*puVar53 & 0xff00ff00) >> 8 | (*puVar53 & 0xff00ff) << 8;
                  uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                  auStack_e8[uVar56 + lVar61] = (ulong)puVar53;
                  uVar21 = FUN_00fedfdc(lVar50,puVar53);
                  uVar21 = uVar21 & 0xffff;
                  bVar8 = *(byte *)(lVar36 + 0x26);
                  local_11c[uVar56 + lVar61 + -1] = uVar21;
                  if ((bVar8 >> 2 & 1) == 0) {
                    iVar1 = (local_1d4 + (int)uVar44) - uVar20;
                  }
                  else {
                    if (*(int *)(lVar36 + 0x34) < (int)(uVar21 + uVar16)) {
                      local_120 = uVar34;
                      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe9ca,
                                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
                      local_8c = 0xb;
                      __memset_chk(local_a8,0,lVar58 + uVar56 * 8,0x18);
                      lVar58 = 0;
                      goto LAB_00fec50c;
                    }
                    memcpy((void *)(lVar35 + (ulong)uVar16),puVar53,(ulong)uVar21);
                    iVar1 = (iVar47 + iVar23) - (uint)*(byte *)(lVar50 + 1);
                    auStack_e8[uVar56 + lVar61] =
                         (long)puVar53 + (lVar35 - *(long *)(lVar50 + 0x50));
                  }
                  FUN_00feb4cc(lVar50,iVar1,(ulong)uVar21,&local_8c);
                }
                local_8c = FUN_00fea38c(lVar36,uVar34,(long)local_a8 + lVar58 + uVar56 * 8 + -8,0);
                if (local_8c != 0) {
                  uVar44 = (ulong)(uVar18 + iVar23);
                  goto LAB_00febe08;
                }
                lVar41 = lVar61 + -1;
                lVar58 = lVar58 + -8;
                lVar61 = lVar61 + -1;
                iVar65 = iVar65 + -2;
                iVar46 = iVar46 + (uint)*(ushort *)(local_a8[uVar56 + lVar41] + 0x12) +
                         (uint)*(byte *)(local_a8[uVar56 + lVar41] + 1) + 1;
                uVar20 = 0;
              } while (uVar56 + lVar61 != 0);
            }
            uVar20 = iVar46 + 3U & 0xfffffffc;
            local_120 = uVar34;
            lVar58 = FUN_00fc6bb4(*(int *)(lVar36 + 0x30) + uVar20 * 10);
            if (lVar58 != 0) {
              uVar48 = 0;
              uVar44 = 0;
              local_190 = (void *)0x0;
              lVar39 = (long)(int)uVar20 * 8;
              lVar61 = lVar58 + lVar39;
              bVar8 = *(byte *)(local_a8[0] + 5);
              lVar41 = lVar61 + (long)(int)uVar20 * 2;
              bVar9 = *(byte *)(local_a8[0] + 3);
              uVar52 = local_a8[0];
              do {
                uVar32 = (ulong)*(byte *)(uVar52 + 1);
                lVar24 = uVar32 + *(ushort *)(uVar52 + 0x12);
                uVar20 = (uint)lVar24;
                iVar46 = (int)uVar44;
                if (uVar32 == 0) {
                  if (uVar20 != 0) {
                    lVar60 = *(long *)(uVar52 + 0x50);
                    uVar16 = *(ushort *)(uVar52 + 0x14);
                    plVar59 = (long *)(lVar58 + (long)iVar46 * 8);
                    puVar63 = (undefined1 *)(lVar60 + (ulong)*(ushort *)(uVar52 + 0xe) + 1);
                    puVar67 = (undefined2 *)(lVar61 + (long)iVar46 * 2);
                    do {
                      *plVar59 = lVar60 + (ulong)(CONCAT11(puVar63[-1],*puVar63) & uVar16);
                      uVar17 = FUN_00fedfdc(uVar52);
                      lVar24 = lVar24 + -1;
                      uVar44 = (ulong)((int)uVar44 + 1);
                      *puVar67 = uVar17;
                      plVar59 = plVar59 + 1;
                      puVar63 = puVar63 + 2;
                      puVar67 = puVar67 + 1;
                    } while (lVar24 != 0);
                  }
                }
                else {
                  uVar21 = 0;
                  uVar44 = (ulong)iVar46;
                  if (uVar20 < 2) {
                    uVar20 = 1;
                  }
                  do {
                    lVar24 = uVar32 + 10;
                    uVar31 = uVar21;
                    do {
                      uVar43 = (uint)*(ushort *)(uVar52 + lVar24 * 2);
                      if ((int)uVar43 <= (int)uVar31) {
                        if (uVar31 == uVar43) {
                          lVar24 = *(long *)(uVar52 + (ulong)((int)lVar24 - 0xb) * 8 + 0x20);
                          goto LAB_00fec144;
                        }
                        uVar31 = uVar31 - 1;
                      }
                      uVar38 = lVar24 - 10;
                      lVar24 = lVar24 + -1;
                    } while (1 < uVar38);
                    puVar63 = (undefined1 *)(*(long *)(uVar52 + 0x60) + (long)(int)uVar31 * 2);
                    lVar24 = *(long *)(uVar52 + 0x50) +
                             (ulong)(CONCAT11(*puVar63,puVar63[1]) & *(ushort *)(uVar52 + 0x14));
LAB_00fec144:
                    *(long *)(lVar58 + uVar44 * 8) = lVar24;
                    uVar17 = FUN_00fedfdc(uVar52);
                    uVar21 = uVar21 + 1;
                    *(undefined2 *)(lVar61 + uVar44 * 2) = uVar17;
                    uVar44 = uVar44 + 1;
                  } while (uVar21 != uVar20);
                }
                uVar20 = (uint)uVar44;
                local_108[uVar48] = uVar20;
                iVar46 = (int)((ulong)bVar8 * 4);
                if ((uVar48 < uVar56) && (bVar9 == 0)) {
                  uVar32 = -(uVar44 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar44 & 0xffffffff) << 1;
                  pvVar25 = (void *)auStack_e8[uVar48 + 1];
                  uVar44 = (ulong)local_11c[uVar48] & 0xffff;
                  pvVar3 = (void *)(lVar41 + (int)local_190);
                  local_190 = (void *)(uVar44 + (long)(int)local_190);
                  *(short *)(lVar61 + uVar32) = (short)local_11c[uVar48];
                  memcpy(pvVar3,pvVar25,uVar44);
                  puVar4 = (undefined4 *)((long)pvVar3 + (ulong)bVar8 * 4);
                  *(undefined4 **)(lVar58 + (long)(int)uVar20 * 8) = puVar4;
                  uVar21 = (uint)*(ushort *)(lVar61 + uVar32) - iVar46;
                  *(short *)(lVar61 + uVar32) = (short)uVar21;
                  if (*(char *)(uVar52 + 5) == '\0') {
                    *puVar4 = *(undefined4 *)(*(long *)(uVar52 + 0x50) + 8);
                  }
                  else if ((uVar21 & 0xffff) < 4) {
                    *(undefined1 *)(lVar41 + (long)local_190) = 0;
                    *(undefined2 *)(lVar61 + (long)(int)uVar20 * 2) = 4;
                    local_190 = (void *)(ulong)((int)local_190 + 1);
                  }
                  uVar44 = (ulong)(uVar20 + 1);
                }
                uVar48 = uVar48 + 1;
                if (uVar48 == uVar51) goto LAB_00fec2f0;
                uVar52 = local_a8[uVar48];
              } while( true );
            }
            local_8c = 7;
LAB_00fec50c:
            uVar21 = 0;
          }
          else {
            uVar44 = uVar51;
LAB_00febe08:
            local_120 = uVar34;
            __memset_chk(local_a8,0,-(uVar44 >> 0x1f) & 0xfffffff800000000 | uVar44 << 3,0x18);
            lVar58 = 0;
            uVar21 = 0;
          }
          goto LAB_00febe28;
        }
        uVar18 = 7;
        goto joined_r0x00feb974;
      }
      uVar18 = FUN_00fd5378();
      if (uVar18 == 0) goto LAB_00feba44;
      goto LAB_00feb984;
    }
    if (*(char *)(lVar66 + 1) == '\0') {
LAB_00fed520:
      uVar18 = 0;
      goto joined_r0x00fed530;
    }
    auStack_e8[3] = 0;
    lVar50 = *(long *)(lVar66 + 0x48);
    local_a8[0] = local_a8[0] & 0xffffffff00000000;
    lVar35 = *(long *)(*(long *)(lVar66 + 0x68) + 0x20);
    if (*(uint *)(lVar35 + 0xbc) < *(uint *)(lVar35 + 0xb8)) {
      uVar18 = FUN_00fd4de0();
    }
    else {
      uVar18 = FUN_00fd5378();
    }
    if (uVar18 != 0) {
      *(undefined8 *)(param_1 + 0xa8) = 0;
      goto joined_r0x00fed530;
    }
    uVar19 = FUN_00fd6b6c(lVar50,auStack_e8 + 3,local_a8,*(undefined4 *)(lVar66 + 0x70),0);
    uVar44 = auStack_e8[3];
    local_88[0] = CONCAT44(local_88[0]._4_4_,uVar19);
    FUN_00fee0e4(lVar66,auStack_e8[3],local_88);
    if (*(char *)(lVar50 + 0x21) != '\0') {
      FUN_00fd7bac(lVar50,local_a8[0] & 0xffffffff,5,*(undefined4 *)(lVar66 + 0x70),local_88);
    }
    uVar18 = (uint)local_88[0];
    if ((uint)local_88[0] != 0) {
      *(undefined8 *)(param_1 + 0xa8) = 0;
      if (uVar44 != 0) {
        FUN_00fd35fc(*(undefined8 *)(uVar44 + 0x68));
      }
      goto joined_r0x00fed530;
    }
    memcpy((void *)(uVar44 + 0x16),(void *)(lVar66 + 0x16),(ulong)*(byte *)(lVar66 + 1) << 1);
    memcpy((void *)(uVar44 + 0x20),(void *)(lVar66 + 0x20),(ulong)*(byte *)(lVar66 + 1) << 3);
    *(undefined1 *)(uVar44 + 1) = *(undefined1 *)(lVar66 + 1);
    FUN_00fd4ba0(lVar66,**(byte **)(uVar44 + 0x50) & 0xf7);
    sVar30 = 1;
    uVar18 = ((uint)local_a8[0] & 0xff00ff00) >> 8 | ((uint)local_a8[0] & 0xff00ff) << 8;
    *(uint *)((ulong)*(byte *)(lVar66 + 6) + *(long *)(lVar66 + 0x50) + 8) =
         uVar18 >> 0x10 | uVar18 << 0x10;
    *(ulong *)(param_1 + 0xa8) = uVar44;
    *(undefined4 *)(param_1 + 0x70) = 1;
    *(undefined2 *)(param_1 + 0x74) = 0;
  } while( true );
LAB_00fec2f0:
  iVar65 = iVar46 + *(int *)(lVar36 + 0x34) + -0xc;
  uVar20 = (uint)uVar44;
  if ((int)uVar20 < 1) {
    local_11c[0] = 0;
    local_f4[0] = uVar20;
    if (*(uint *)(local_a8[0] + 0x70) < 2) goto LAB_00fec4ac;
    uVar48 = 0;
    bVar29 = **(byte **)(local_a8[0] + 0x50);
LAB_00fec56c:
    local_190._0_4_ = (uint)bVar29;
    local_230 = (char *)(lVar36 + 0x21);
    uVar32 = 0;
    uVar52 = 0;
    do {
      uVar21 = (uint)uVar52;
      if (uVar56 < uVar32) {
        uVar34 = local_120;
        if ((bVar7 & 1) != 0) {
          uVar34 = 1;
        }
        local_8c = FUN_00fd6b6c(lVar36,local_88,&local_120,uVar34,0);
        uVar38 = local_88[0];
        if (local_8c != 0) goto LAB_00febe28;
        FUN_00fd4ba0(local_88[0],(uint)local_190);
        uVar21 = uVar21 + 1;
        uVar52 = (ulong)uVar21;
        auStack_e8[uVar32 + 3] = uVar38;
        cVar13 = *local_230;
        local_108[uVar32] = uVar20;
        if ((cVar13 != '\0') &&
           (FUN_00fd7bac(lVar36,*(undefined4 *)(uVar38 + 0x70),5,*(undefined4 *)(lVar50 + 0x70),
                         &local_8c), local_8c != 0)) goto LAB_00febe28;
      }
      else {
        uVar52 = local_a8[uVar32];
        local_a8[uVar32] = 0;
        auStack_e8[uVar32 + 3] = uVar52;
        lVar41 = *(long *)(*(long *)(uVar52 + 0x68) + 0x20);
        local_88[0] = uVar52;
        if (*(uint *)(lVar41 + 0xbc) < *(uint *)(lVar41 + 0xb8)) {
          local_8c = FUN_00fd4de0();
        }
        else {
          local_8c = FUN_00fd5378();
        }
        uVar21 = uVar21 + 1;
        uVar52 = (ulong)uVar21;
        if (local_8c != 0) goto LAB_00febe28;
      }
      uVar32 = uVar32 + 1;
    } while ((int)uVar48 + 1 != uVar32);
    iVar47 = (int)uVar52;
    if (iVar47 < 1) {
      bVar15 = false;
      bVar7 = 0;
      uVar34 = local_120;
    }
    else {
      uVar48 = 0;
      do {
        lVar41 = *(long *)(auStack_e8[uVar48 + 3] + 0x68);
        uVar34 = *(uint *)(auStack_e8[uVar48 + 3] + 0x70);
        local_13c[uVar48] = uVar34;
        uVar17 = *(undefined2 *)(lVar41 + 0x2c);
        local_150[uVar48] = uVar34;
        local_15c[uVar48] = uVar17;
        if (uVar48 != 0) {
          uVar32 = 0;
          do {
            if (local_13c[uVar32] == uVar34) {
              FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xeac6,
                           "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
              goto LAB_00fec534;
            }
            uVar32 = uVar32 + 1;
          } while (uVar48 != uVar32);
        }
        uVar48 = uVar48 + 1;
      } while (uVar48 != uVar52);
      uVar48 = 0;
      bVar15 = 1 < iVar47;
      do {
        if (iVar47 < 2) {
          uVar32 = 0;
        }
        else {
          uVar32 = 0;
          uVar38 = 1;
          do {
            uVar34 = (uint)uVar38;
            if (local_150[(int)(uint)uVar32] <= local_150[uVar38]) {
              uVar34 = (uint)uVar32;
            }
            uVar32 = (ulong)uVar34;
            uVar38 = uVar38 + 1;
          } while (uVar52 != uVar38);
        }
        uVar38 = -(uVar32 >> 0x1f) & 0xfffffffc00000000 | uVar32 << 2;
        uVar34 = *(uint *)((long)local_150 + uVar38);
        *(undefined4 *)((long)local_150 + uVar38) = 0xffffffff;
        if (uVar48 != uVar32) {
          lVar41 = (long)(int)uVar32;
          if ((long)uVar48 < lVar41) {
            iVar23 = *(int *)(lVar36 + 0x3c);
            lVar24 = *(long *)(auStack_e8[lVar41 + 3] + 0x68);
            *(undefined2 *)(lVar24 + 0x2c) = 0;
            FUN_00fd7f48(lVar24,(int)uVar32 + iVar23 + 1);
          }
          uVar32 = auStack_e8[uVar48 + 3];
          lVar24 = *(long *)(uVar32 + 0x68);
          *(undefined2 *)(lVar24 + 0x2c) = local_15c[lVar41];
          FUN_00fd7f48(lVar24,uVar34);
          *(uint *)(uVar32 + 0x70) = uVar34;
        }
        uVar48 = uVar48 + 1;
      } while (uVar48 != uVar52);
      bVar7 = 1;
    }
  }
  else {
    iVar47 = 0;
    uVar48 = 0;
    iVar23 = 0;
    do {
      iVar1 = iVar23 + (uint)*(ushort *)(lVar61 + (long)iVar47 * 2) + 2;
      if (iVar65 < iVar1) {
        uVar52 = -(uVar48 >> 0x1f) & 0xfffffffc00000000 | uVar48 << 2;
        *(int *)((long)local_11c + uVar52) = iVar23;
        *(int *)((long)local_f4 + uVar52) = iVar47;
        if (3 < (int)uVar48) {
          uVar26 = 0xea54;
          goto LAB_00fec524;
        }
        iVar47 = iVar47 - (uint)(bVar9 != 0);
        uVar48 = (ulong)((int)uVar48 + 1);
        iVar23 = 0;
      }
      else {
        iVar23 = iVar1;
      }
      iVar47 = iVar47 + 1;
    } while (iVar47 < (int)uVar20);
    uVar52 = -(uVar48 >> 0x1f) & 0xfffffffc00000000 | uVar48 << 2;
    *(int *)((long)local_11c + uVar52) = iVar23;
    *(uint *)((long)local_f4 + uVar52) = uVar20;
    if (0 < (int)uVar48) {
      uVar52 = uVar48;
LAB_00fec3dc:
      uVar32 = uVar52 - 1 & 0xffffffff;
      uVar21 = local_11c[uVar52];
      uVar43 = local_f4[uVar32];
      uVar31 = local_11c[uVar32];
      puVar42 = (ushort *)(lVar58 + lVar39 + (ulong)bVar9 * -2 + (long)(int)uVar43 * 2);
      do {
        uVar43 = uVar43 - 1;
        if (uVar21 == 0) {
          uVar21 = *puVar42 + 2;
          uVar31 = (uVar31 - *(ushort *)(lVar61 + (long)(int)uVar43 * 2)) - 2;
        }
        else {
          if ((bVar7 & 1) != 0) goto LAB_00fec3cc;
          uVar2 = uVar21 + *puVar42 + 2;
          uVar14 = (uVar31 - *(ushort *)(lVar61 + (long)(int)uVar43 * 2)) - 2;
          if ((int)uVar14 < (int)uVar2) goto LAB_00fec3cc;
          uVar21 = uVar2;
          uVar31 = uVar14;
        }
        local_f4[uVar32] = uVar43;
        puVar42 = puVar42 + -1;
      } while( true );
    }
LAB_00fec458:
    if (*(uint *)(local_a8[0] + 0x70) < 2) {
LAB_00fec4ac:
      uVar26 = 0xea8f;
LAB_00fec524:
      FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar26,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
      uVar52 = 0;
LAB_00fec534:
      uVar21 = (uint)uVar52;
      local_8c = 0xb;
      goto LAB_00febe28;
    }
    bVar29 = **(byte **)(local_a8[0] + 0x50);
    local_190._0_4_ = (uint)bVar29;
    if (-1 < (int)uVar48) goto LAB_00fec56c;
    bVar15 = false;
    uVar52 = 0;
    bVar7 = 0;
  }
  local_230 = (char *)(lVar36 + 0x21);
  uVar21 = (uint)uVar52;
  lVar41 = (long)(int)uVar21;
  local_120 = uVar34;
  uVar48 = auStack_e8[lVar41 + 2];
  uVar34 = *(uint *)(uVar48 + 0x70);
  uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
  *puVar40 = uVar34 >> 0x10 | uVar34 << 0x10;
  if ((((uint)local_190 >> 3 & 1) == 0) && (uVar22 != uVar21)) {
    puVar45 = auStack_e8 + 3;
    if ((int)uVar21 <= (int)uVar22) {
      puVar45 = local_a8;
    }
    *(undefined4 *)(*(long *)(uVar48 + 0x50) + 8) =
         *(undefined4 *)(*(long *)(puVar45[uVar56] + 0x50) + 8);
  }
  if ((*local_230 != '\0') && (0 < (int)uVar20)) {
    uVar56 = 0;
    lVar24 = 0;
    lVar60 = 0;
    iVar47 = *(int *)(lVar36 + 0x34);
    puVar40 = *(uint **)(auStack_e8[3] + 0x50);
    uVar22 = (uint)*(ushort *)(auStack_e8[3] + 0x12) + (uint)*(byte *)(auStack_e8[3] + 1);
    uVar48 = auStack_e8[3];
    do {
      if (uVar56 == uVar22) {
        lVar24 = (long)(int)lVar24 + 1;
        local_178 = (uint)(bVar9 == 0);
        puVar45 = auStack_e8 + 3;
        if ((int)uVar21 <= (int)lVar24) {
          puVar45 = local_a8;
        }
        uVar32 = puVar45[lVar24];
        uVar22 = uVar22 + local_178 + (uint)*(ushort *)(uVar32 + 0x12) + (uint)*(byte *)(uVar32 + 1)
        ;
        puVar40 = *(uint **)(uVar32 + 0x50);
      }
      iVar23 = (int)lVar60;
      puVar53 = *(uint **)(lVar58 + uVar56 * 8);
      if (uVar56 == local_f4[iVar23]) {
        lVar60 = (long)iVar23 + 1;
        uVar48 = auStack_e8[(long)iVar23 + 4];
        if (bVar9 != 0) goto LAB_00fec8b4;
      }
      else {
LAB_00fec8b4:
        if (((((int)uVar21 <= (int)lVar24) || (*(uint *)(uVar48 + 0x70) != local_13c[(int)lVar24]))
            || (puVar53 < puVar40)) || ((uint *)((long)puVar40 + (long)iVar47) <= puVar53)) {
          if (bVar8 == 0) {
            uVar34 = (*puVar53 & 0xff00ff00) >> 8 | (*puVar53 & 0xff00ff) << 8;
            FUN_00fd7bac(lVar36,uVar34 >> 0x10 | uVar34 << 0x10,5,*(undefined4 *)(uVar48 + 0x70),
                         &local_8c);
          }
          if ((*(ushort *)(uVar48 + 0xc) < *(ushort *)(lVar61 + uVar56 * 2)) && (local_8c == 0)) {
            FUN_00fd60ac(uVar48,puVar53,local_88);
            if ((ulong)local_72 != 0) {
              uVar34 = *(uint *)((long)puVar53 + (ulong)local_72);
              uVar34 = (uVar34 & 0xff00ff00) >> 8 | (uVar34 & 0xff00ff) << 8;
              FUN_00fd7bac(*(undefined8 *)(uVar48 + 0x48),uVar34 >> 0x10 | uVar34 << 0x10,3,
                           *(undefined4 *)(uVar48 + 0x70),&local_8c);
            }
          }
        }
      }
      uVar56 = uVar56 + 1;
    } while ((uVar44 & 0xffffffff) != uVar56);
  }
  if (bVar15) {
    iVar47 = 0;
    puVar40 = local_f4;
    puVar45 = auStack_e8 + 3;
    uVar44 = lVar41 - 1U & 0xffffffff;
    do {
      lVar24 = (long)(int)*puVar40;
      uVar56 = *puVar45;
      puVar49 = *(undefined4 **)(lVar58 + lVar24 * 8);
      uVar34 = (uint)*(ushort *)(lVar61 + lVar24 * 2);
      uVar22 = uVar34 + iVar46;
      puVar4 = (undefined4 *)(lVar35 + iVar47);
      puVar28 = puVar4;
      if (*(char *)(uVar56 + 5) == '\0') {
        *(undefined4 *)(*(long *)(uVar56 + 0x50) + 8) = *puVar49;
      }
      else if (bVar9 == 0) {
        puVar49 = puVar49 + -1;
        if (uVar34 == 4) {
          uVar22 = FUN_00fedfdc(lVar50,puVar49);
          uVar22 = uVar22 & 0xffff;
        }
      }
      else {
        FUN_00fd60ac(uVar56,*(undefined8 *)(lVar58 + lVar24 * 8 + -8),local_88);
        if (local_88[0] < 0x80) {
          iVar23 = 1;
          *(byte *)(puVar4 + 1) = (byte)local_88[0];
        }
        else if (local_88[0] >> 0xe == 0) {
          iVar23 = 2;
          *(byte *)((long)puVar4 + 5) = (byte)local_88[0] & 0x7f;
          *(byte *)(puVar4 + 1) = (byte)(local_88[0] >> 7) | 0x80;
        }
        else {
          iVar23 = FUN_00fe9f80();
        }
        uVar22 = iVar23 + 4;
        puVar28 = (undefined4 *)0x0;
        puVar49 = puVar4;
      }
      FUN_00feb62c(lVar50,local_1d4,puVar49,uVar22,puVar28,*(undefined4 *)(uVar56 + 0x70),&local_8c)
      ;
      if (local_8c != 0) goto LAB_00febe28;
      iVar47 = uVar22 + iVar47;
      local_1d4 = local_1d4 + 1;
      puVar40 = puVar40 + 1;
      puVar45 = puVar45 + 1;
      uVar44 = uVar44 - 1;
    } while (uVar44 != 0);
  }
  uVar34 = local_f4[0];
  uVar22 = 1 - uVar21;
  if ((int)uVar22 < (int)uVar21) {
    lVar39 = lVar58 + lVar39;
    do {
      uVar31 = -uVar22;
      if (-1 < (int)uVar22) {
        uVar31 = uVar22;
      }
      uVar44 = (ulong)uVar31;
      if (*(char *)((long)&local_128 + uVar44) == '\0') {
        if ((int)uVar22 < 0) {
          lVar24 = (long)(int)uVar31 + -1;
          if ((int)local_f4[lVar24] <= (int)local_108[lVar24]) goto LAB_00fecbd8;
        }
        else {
          if (uVar22 == 0) {
            iVar46 = 0;
            local_1c0 = 0;
            uVar31 = uVar34;
          }
          else {
            lVar24 = (long)(int)(uVar31 - 1);
LAB_00fecbd8:
            local_1c0 = uVar20;
            if ((int)uVar31 <= (int)uVar18) {
              local_1c0 = local_108[lVar24] + (uint)(bVar9 == 0);
            }
            iVar46 = local_f4[lVar24] + (uint)(bVar9 == 0);
            uVar31 = local_f4[uVar44] - iVar46;
          }
          uVar56 = auStack_e8[uVar44 + 3];
          lVar24 = *(long *)(uVar56 + 0x50);
          uVar48 = (ulong)*(byte *)(uVar56 + 6);
          lVar60 = *(long *)(uVar56 + 0x60);
          uVar16 = *(ushort *)(uVar56 + 0x12);
          bVar29 = *(byte *)(uVar56 + 1);
          if ((int)local_1c0 < iVar46) {
            uVar32 = (ulong)(iVar46 - local_1c0);
            if ((int)(iVar46 - local_1c0) < 1) {
              iVar47 = 0;
            }
            else {
              iVar47 = 0;
              uVar27 = 0;
              uVar33 = 0;
              bVar10 = *(byte *)(uVar56 + 7);
              uVar38 = lVar24 + (ulong)*(uint *)(*(long *)(uVar56 + 0x48) + 0x34);
              puVar45 = (ulong *)(lVar58 + (long)(int)local_1c0 * 8);
              puVar42 = (ushort *)(lVar39 + (long)(int)local_1c0 * 2);
              do {
                uVar64 = *puVar45;
                if (bVar10 + uVar48 + lVar24 + 8 <= uVar64 && uVar64 < uVar38) {
                  uVar12 = *puVar42;
                  uVar5 = uVar64 + uVar12;
                  if (uVar33 == uVar5) {
                    uVar27 = (ulong)((int)uVar27 + (uint)uVar12);
                  }
                  else {
                    if (uVar33 != 0) {
                      FUN_00feda28(uVar56,(int)uVar33 - (int)lVar24,uVar27);
                    }
                    uVar27 = (ulong)uVar12;
                    if (uVar38 < uVar5) {
                      iVar47 = 0;
                      goto LAB_00fecd94;
                    }
                  }
                  iVar47 = iVar47 + 1;
                  uVar33 = uVar64;
                }
                puVar42 = puVar42 + 1;
                uVar32 = uVar32 - 1;
                puVar45 = puVar45 + 1;
              } while (uVar32 != 0);
              if (uVar33 != 0) {
                FUN_00feda28(uVar56,(int)uVar33 - (int)lVar24,uVar27);
              }
            }
LAB_00fecd94:
            memmove(*(void **)(uVar56 + 0x60),
                    (void *)((long)*(void **)(uVar56 + 0x60) + (long)(iVar47 << 1)),
                    (ulong)uVar16 << 1);
            uVar43 = (uint)uVar16 - iVar47;
          }
          else {
            uVar43 = (uint)uVar16;
          }
          iVar47 = local_1c0 + uVar16 + (uint)bVar29;
          iVar23 = uVar31 + iVar46;
          uVar2 = iVar47 - iVar23;
          uVar32 = (ulong)uVar2;
          if (!(uVar2 == 0 || iVar47 < iVar23)) {
            if ((int)uVar2 < 1) {
              iVar47 = 0;
            }
            else {
              iVar47 = 0;
              uVar27 = 0;
              uVar33 = 0;
              bVar29 = *(byte *)(uVar56 + 6);
              puVar45 = (ulong *)(lVar58 + (long)iVar23 * 8);
              bVar10 = *(byte *)(uVar56 + 7);
              lVar37 = *(long *)(uVar56 + 0x50);
              uVar38 = lVar37 + (ulong)*(uint *)(*(long *)(uVar56 + 0x48) + 0x34);
              puVar42 = (ushort *)(lVar39 + (long)iVar23 * 2);
              do {
                uVar64 = *puVar45;
                if ((ulong)bVar29 + (ulong)bVar10 + lVar37 + 8 <= uVar64 && uVar64 < uVar38) {
                  uVar16 = *puVar42;
                  uVar5 = uVar64 + uVar16;
                  if (uVar33 == uVar5) {
                    uVar27 = (ulong)((int)uVar27 + (uint)uVar16);
                  }
                  else {
                    if (uVar33 != 0) {
                      FUN_00feda28(uVar56,(int)uVar33 - (int)lVar37,uVar27);
                    }
                    uVar27 = (ulong)uVar16;
                    if (uVar38 < uVar5) {
                      iVar47 = 0;
                      goto LAB_00fecf20;
                    }
                  }
                  iVar47 = iVar47 + 1;
                  uVar33 = uVar64;
                }
                puVar42 = puVar42 + 1;
                uVar32 = uVar32 - 1;
                puVar45 = puVar45 + 1;
              } while (uVar32 != 0);
              if (uVar33 != 0) {
                FUN_00feda28(uVar56,(int)uVar33 - (int)lVar37,uVar27);
              }
            }
LAB_00fecf20:
            uVar43 = uVar43 - iVar47;
          }
          pvVar3 = (void *)(lVar60 + (int)(uVar31 << 1));
          puVar42 = (ushort *)(uVar48 + lVar24 + 5);
          uVar16 = *puVar42;
          local_190 = (void *)(lVar24 + (ulong)(ushort)((uVar16 >> 8 |
                                                        (ushort)(((uint)uVar16 << 0x18) >> 0x10)) -
                                                       1) + 1);
          if (local_190 < pvVar3) {
LAB_00fecb50:
            FUN_00fee1a4(uVar56,uVar31,lVar58 + (long)iVar46 * 8,lVar61 + (long)iVar46 * 2);
          }
          else {
            if (iVar46 < (int)local_1c0) {
              uVar2 = uVar31;
              if ((int)(local_1c0 - iVar46) <= (int)uVar31) {
                uVar2 = local_1c0 - iVar46;
              }
              uVar32 = (ulong)uVar2;
              puVar54 = *(ushort **)(uVar56 + 0x60);
              memmove((void *)((long)puVar54 + (long)(int)(uVar2 << 1)),puVar54,
                      (long)(int)(uVar43 << 1));
              lVar60 = *(long *)(uVar56 + 0x50);
              if (*(char *)(lVar60 + 1) == '\0') {
                bVar15 = *(char *)(lVar60 + 2) == '\0';
              }
              else {
                bVar15 = false;
              }
              if (0 < (int)uVar2) {
                puVar62 = (ushort *)(lVar39 + (long)iVar46 * 2);
                puVar57 = (undefined8 *)(lVar58 + (long)iVar46 * 8);
                do {
                  uVar38 = (ulong)*puVar62;
                  if ((bVar15) ||
                     (pvVar25 = (void *)FUN_00fedcd4(uVar56,uVar38,local_88,0),
                     pvVar25 == (void *)0x0)) {
                    pvVar25 = (void *)((long)local_190 - uVar38);
                    local_190 = pvVar25;
                    if (pvVar25 < pvVar3) goto LAB_00fecb50;
                  }
                  else {
                  }
                  memcpy(pvVar25,(void *)*puVar57,uVar38);
                  uVar32 = uVar32 - 1;
                  puVar62 = puVar62 + 1;
                  uVar14 = (int)pvVar25 - (int)lVar60;
                  *puVar54 = (ushort)(uVar14 >> 8) & 0xff | (ushort)((uVar14 & 0xff00ff) << 8);
                  puVar54 = puVar54 + 1;
                  puVar57 = puVar57 + 1;
                } while (uVar32 != 0);
              }
              uVar43 = uVar43 + uVar2;
              bVar29 = *(byte *)(uVar56 + 1);
            }
            else {
              bVar29 = *(byte *)(uVar56 + 1);
            }
            if (bVar29 != 0) {
              uVar32 = 0;
              do {
                lVar60 = (ulong)*(ushort *)(uVar56 + uVar32 * 2 + 0x16) + (long)(int)local_1c0;
                iVar47 = (int)lVar60 - iVar46;
                if ((-1 < iVar47) && (iVar47 < (int)uVar31)) {
                  puVar54 = (ushort *)(*(long *)(uVar56 + 0x60) + (long)(iVar47 * 2));
                  memmove(puVar54 + 1,puVar54,(long)(int)((uVar43 - iVar47) * 2));
                  lVar37 = *(long *)(uVar56 + 0x50);
                  if (*(char *)(lVar37 + 1) == '\0') {
                    __n = (size_t)*(ushort *)(lVar61 + lVar60 * 2);
                    if (*(char *)(lVar37 + 2) != '\0') goto LAB_00fed17c;
LAB_00fed0b4:
                    pvVar25 = (void *)((long)local_190 - __n);
                    local_190 = pvVar25;
                    if (pvVar25 < pvVar3) goto LAB_00fecb50;
                  }
                  else {
                    __n = (size_t)*(ushort *)(lVar61 + lVar60 * 2);
LAB_00fed17c:
                    pvVar25 = (void *)FUN_00fedcd4(uVar56,__n,local_88,0);
                    if (pvVar25 == (void *)0x0) goto LAB_00fed0b4;
                  }
                  uVar43 = uVar43 + 1;
                  memcpy(pvVar25,*(void **)(lVar58 + lVar60 * 8),__n);
                  uVar2 = (int)pvVar25 - (int)lVar37;
                  *puVar54 = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
                  bVar29 = *(byte *)(uVar56 + 1);
                }
                uVar32 = uVar32 + 1;
              } while (uVar32 < bVar29);
            }
            lVar60 = *(long *)(uVar56 + 0x50);
            uVar32 = (ulong)(uVar31 - uVar43);
            if (*(char *)(lVar60 + 1) == '\0') {
              bVar15 = *(char *)(lVar60 + 2) == '\0';
            }
            else {
              bVar15 = false;
            }
            if (0 < (int)(uVar31 - uVar43)) {
              puVar54 = (ushort *)(lVar39 + (long)(int)(uVar43 + iVar46) * 2);
              puVar57 = (undefined8 *)(lVar58 + (long)(int)(uVar43 + iVar46) * 8);
              puVar62 = (ushort *)(*(long *)(uVar56 + 0x60) + (long)(int)(uVar43 << 1));
              do {
                uVar38 = (ulong)*puVar54;
                if ((bVar15) ||
                   (pvVar25 = (void *)FUN_00fedcd4(uVar56,uVar38,local_88,0), pvVar25 == (void *)0x0
                   )) {
                  pvVar25 = (void *)((long)local_190 - uVar38);
                  local_190 = pvVar25;
                  if (pvVar25 < pvVar3) goto LAB_00fecb50;
                }
                else {
                }
                memcpy(pvVar25,(void *)*puVar57,uVar38);
                uVar43 = (int)pvVar25 - (int)lVar60;
                uVar32 = uVar32 - 1;
                puVar54 = puVar54 + 1;
                *puVar62 = (ushort)(uVar43 >> 8) & 0xff | (ushort)((uVar43 & 0xff00ff) << 8);
                puVar57 = puVar57 + 1;
                puVar62 = puVar62 + 1;
              } while (uVar32 != 0);
            }
            *(short *)(uVar56 + 0x12) = (short)uVar31;
            *(undefined1 *)(uVar56 + 1) = 0;
            *(char *)(uVar48 + lVar24 + 3) = (char)(uVar31 >> 8);
            uVar11 = *(undefined1 *)(uVar56 + 0x12);
            *(char *)(uVar48 + lVar24 + 6) = (char)((long)local_190 - lVar24);
            *(char *)puVar42 = (char)((ulong)((long)local_190 - lVar24) >> 8);
            *(undefined1 *)(uVar48 + lVar24 + 4) = uVar11;
          }
          uVar31 = local_11c[uVar44];
          *(undefined1 *)((long)&local_128 + uVar44) = 1;
          *(short *)(uVar56 + 0x10) = (short)iVar65 - (short)uVar31;
        }
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != uVar21);
  }
  uVar44 = auStack_e8[3];
  if (((sVar30 == 1) && (*(short *)(lVar50 + 0x12) == 0)) &&
     ((ushort)*(byte *)(lVar50 + 6) <= *(ushort *)(auStack_e8[3] + 0x10))) {
    local_8c = FUN_00feddfc(auStack_e8[3]);
    FUN_00fee0e4(uVar44,lVar50,&local_8c);
    if (local_8c == 0) {
      local_8c = FUN_00fed578(*(undefined8 *)(uVar44 + 0x48),uVar44,*(undefined4 *)(uVar44 + 0x70));
    }
  }
  else if ((bool)(bVar7 & (*local_230 != '\0' && bVar8 == 0))) {
    puVar45 = auStack_e8 + 3;
    do {
      uVar22 = *(uint *)(*(long *)(*puVar45 + 0x50) + 8);
      uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
      FUN_00fd7bac(lVar36,uVar22 >> 0x10 | uVar22 << 0x10,5,*(undefined4 *)(*puVar45 + 0x70),
                   &local_8c);
      uVar52 = uVar52 - 1;
      puVar45 = puVar45 + 1;
    } while (uVar52 != 0);
  }
  if ((int)uVar21 <= (int)uVar18) {
    puVar45 = local_a8 + lVar41;
    uVar44 = uVar51;
    uVar18 = local_8c;
    do {
      if (uVar18 == 0) {
        uVar56 = *puVar45;
        uVar18 = FUN_00fed578(*(undefined8 *)(uVar56 + 0x48),uVar56,*(undefined4 *)(uVar56 + 0x70));
        local_8c = uVar18;
      }
      uVar22 = (int)uVar44 - 1;
      uVar44 = (ulong)uVar22;
      puVar45 = puVar45 + 1;
    } while (uVar21 != uVar22);
  }
LAB_00febe28:
  FUN_00fc6d10(lVar58);
  puVar45 = local_a8;
  do {
    if (*puVar45 != 0) {
      FUN_00fd35fc(*(undefined8 *)(*puVar45 + 0x68));
    }
    uVar51 = uVar51 - 1;
    puVar45 = puVar45 + 1;
  } while (uVar51 != 0);
  uVar18 = local_8c;
  if (0 < (int)uVar21) {
    uVar44 = (ulong)uVar21;
    puVar45 = auStack_e8 + 3;
    do {
      if (*puVar45 != 0) {
        FUN_00fd35fc(*(undefined8 *)(*puVar45 + 0x68));
      }
      uVar44 = uVar44 - 1;
      puVar45 = puVar45 + 1;
      uVar18 = local_8c;
    } while (uVar44 != 0);
  }
joined_r0x00feb974:
  if (lVar55 != 0) {
    FUN_00fcf804(lVar55);
  }
  lVar55 = lVar35;
LAB_00feb984:
  *(undefined1 *)(lVar66 + 1) = 0;
  FUN_00fd35fc(*(undefined8 *)(lVar66 + 0x68));
  sVar30 = *(short *)(param_1 + 0x70) + -1;
  *(short *)(param_1 + 0x70) = sVar30;
  if (uVar18 != 0) {
joined_r0x00fed530:
    if (lVar55 != 0) {
      FUN_00fcf804(lVar55);
    }
    return uVar18;
  }
  goto LAB_00feb9a0;
LAB_00fec3cc:
  local_11c[uVar52] = uVar21;
  local_11c[uVar32] = uVar31;
  bVar15 = (long)uVar52 < 2;
  uVar52 = uVar52 - 1;
  if (bVar15) goto LAB_00fec458;
  goto LAB_00fec3dc;
}

