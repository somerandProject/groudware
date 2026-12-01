// rea decompile_all
// name: FUN_00fcadd4
// address: 0xfcadd4
// body: available
// range: 0xfcadd4-0xfcc30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00fcadd4(long param_1,char *param_2,long param_3,undefined8 *param_4,uint param_5,
                uint param_6)

{
  ulong uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *__dest;
  void *__dest_00;
  bool bVar5;
  long lVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  uint *puVar19;
  uint uVar20;
  long lVar21;
  code *pcVar22;
  long lVar23;
  char *pcVar24;
  int *piVar25;
  ulong uVar26;
  uint uVar27;
  undefined8 *puVar28;
  byte bVar29;
  undefined1 uVar30;
  undefined1 local_12c;
  char *local_128;
  char *local_110;
  long *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  uint local_6c [3];
  
  if (param_2 == (char *)0x0) {
LAB_00fcae3c:
    bVar8 = true;
    if (*(char *)(param_3 + 0x50) == '\x02') goto LAB_00fcae5c;
LAB_00fcae4c:
    if ((param_6 >> 7 & 1) != 0) goto LAB_00fcae5c;
    bVar5 = false;
  }
  else {
    cVar10 = *param_2;
    bVar8 = cVar10 == '\0';
    iVar11 = strcmp(param_2,":memory:");
    if (iVar11 != 0) {
      if (cVar10 == '\0') goto LAB_00fcae3c;
      bVar8 = false;
      goto LAB_00fcae4c;
    }
LAB_00fcae5c:
    param_5 = param_5 | 2;
    bVar5 = true;
  }
  if (((param_6 >> 8 & 1) != 0) && ((bool)(bVar5 | bVar8))) {
    param_6 = param_6 & 0xfffffcff | 0x200;
  }
  plVar15 = (long *)FUN_00fafe64(0x48);
  if (plVar15 == (long *)0x0) {
    return 7;
  }
  local_e0 = (long *)0x0;
  plVar15[8] = 0;
  plVar15[1] = 0;
  *plVar15 = 0;
  plVar15[3] = 0;
  plVar15[2] = 0;
  plVar15[5] = 0;
  plVar15[4] = 0;
  plVar15[7] = 0;
  plVar15[6] = 0;
  *(undefined1 *)(plVar15 + 2) = 0;
  *plVar15 = param_3;
  plVar15[6] = (long)plVar15;
  *(undefined4 *)(plVar15 + 7) = 1;
  if (bVar8) {
LAB_00fcaebc:
    plVar16 = (long *)FUN_00fafe64(0x88);
    if (plVar16 == (long *)0x0) {
      iVar11 = 7;
    }
    else {
      plVar16[0x10] = 0;
      plVar16[0xd] = 0;
      plVar16[0xc] = 0;
      plVar16[0xf] = 0;
      plVar16[0xe] = 0;
      plVar16[9] = 0;
      plVar16[8] = 0;
      plVar16[0xb] = 0;
      plVar16[10] = 0;
      plVar16[5] = 0;
      plVar16[4] = 0;
      plVar16[7] = 0;
      plVar16[6] = 0;
      plVar16[1] = 0;
      *plVar16 = 0;
      plVar16[3] = 0;
      plVar16[2] = 0;
      iVar11 = *(int *)(param_1 + 4);
      local_d0 = CONCAT44(local_d0._4_4_,0x400);
      *plVar16 = 0;
      uVar27 = iVar11 + 7U & 0xfffffff8;
      if (iVar11 < 0x31) {
        uVar27 = 0x30;
      }
      if ((param_5 >> 1 & 1) == 0) {
        if (param_2 == (char *)0x0) {
          plVar17 = (long *)0x0;
          local_110 = (char *)0x0;
          uVar26 = 0;
          bVar9 = true;
          local_12c = 0;
          iVar11 = 0;
          local_128 = (char *)0x0;
          bVar8 = true;
          goto LAB_00fcb3d0;
        }
        if (*param_2 == '\0') {
          plVar17 = (long *)0x0;
          iVar11 = 0;
          local_128 = (char *)0x0;
          uVar26 = 0;
LAB_00fcb39c:
          local_12c = 0;
          bVar8 = true;
          goto LAB_00fcb3cc;
        }
        uVar26 = (long)*(int *)(param_1 + 8) + 1;
        plVar17 = (long *)FUN_00fafe64(uVar26 * 2);
        if (plVar17 == (long *)0x0) goto LAB_00fcb6ac;
        *(undefined1 *)plVar17 = 0;
        iVar11 = (**(code **)(param_1 + 0x40))(param_1,param_2,uVar26 & 0xffffffff,plVar17);
        lVar21 = 0;
        do {
          pcVar24 = (char *)((long)plVar17 + lVar21);
          lVar21 = lVar21 + 1;
        } while (*pcVar24 != '\0');
        lVar23 = 0;
        do {
          pcVar24 = param_2 + lVar23;
          lVar23 = lVar23 + 1;
        } while (*pcVar24 != '\0');
        local_128 = param_2 + ((ulong)((int)lVar23 - 1) & 0x3fffffff) + 1;
        pcVar24 = local_128;
        if (*local_128 != '\0') {
          do {
            uVar26 = 0;
            do {
              lVar23 = uVar26 + 1;
              uVar26 = uVar26 + 1;
            } while (pcVar24[lVar23] != '\0');
            lVar23 = 1;
            do {
              lVar6 = lVar23 + (uVar26 & 0x3fffffff);
              lVar23 = lVar23 + 1;
            } while (pcVar24[lVar6] != '\0');
            pcVar24 = pcVar24 + ((ulong)((int)lVar23 - 2) & 0x3fffffff) + (uVar26 & 0x3fffffff) + 2;
          } while (*pcVar24 != '\0');
        }
        if (iVar11 == 0) {
          uVar13 = (int)lVar21 - 1U & 0x3fffffff;
          uVar26 = (ulong)uVar13;
          if ((int)(uVar13 + 8) <= *(int *)(param_1 + 8)) {
            iVar11 = ((int)pcVar24 - (int)local_128) + 1;
            goto LAB_00fcb39c;
          }
          iVar11 = 0xe;
          FUN_00fb2bac(0xe,"cannot open file at line %d of [%.10s]",0xb4a1,
                       "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
        }
        if (DAT_0141bbd8 == 0) {
          pcVar22 = DAT_0141bc08;
LAB_00fcb8c4:
          (*pcVar22)(plVar17);
          lVar21 = *plVar16;
          goto joined_r0x00fcc2d4;
        }
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar12 = (*DAT_0141bc18)(plVar17);
        DAT_0146b520 = DAT_0146b520 - iVar12;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(plVar17);
        if (DAT_0146b5c8 != (long *)0x0) {
          plVar17 = DAT_0146b5c8;
          pcVar22 = DAT_0141bc70;
          goto LAB_00fcb8c4;
        }
LAB_00fcc018:
        lVar21 = *plVar16;
      }
      else if (param_2 == (char *)0x0) {
        plVar17 = (long *)0x0;
        uVar26 = 0;
LAB_00fcb250:
        iVar11 = 0;
        local_110 = (char *)0x0;
        bVar8 = false;
        local_128 = (char *)0x0;
        bVar9 = true;
        local_12c = 1;
LAB_00fcb3d0:
        sVar2 = uVar26 * 3 + (long)(int)(uVar27 << 1) + (long)iVar11 +
                ((long)*(int *)(param_1 + 4) + 7U & 0xfffffffffffffff8) + 0x189;
        plVar18 = (long *)FUN_00fafe64(sVar2);
        if (plVar18 == (long *)0x0) {
          if (plVar17 != (long *)0x0) {
            if (DAT_0141bbd8 == 0) {
              pcVar22 = DAT_0141bc08;
            }
            else {
              if (DAT_0146b5c8 != (long *)0x0) {
                (*DAT_0141bc60)();
              }
              iVar11 = (*DAT_0141bc18)(plVar17);
              DAT_0146b520 = DAT_0146b520 - iVar11;
              DAT_0146b568 = DAT_0146b568 + -1;
              (*DAT_0141bc08)(plVar17);
              if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fcb6ac;
              plVar17 = DAT_0146b5c8;
              pcVar22 = DAT_0141bc70;
            }
            (*pcVar22)(plVar17);
            goto LAB_00fcb6ac;
          }
          iVar11 = 7;
          lVar21 = *plVar16;
        }
        else {
          memset(plVar18,0,sVar2);
          plVar18[0x22] = (long)(plVar18 + 0x25);
          plVar18[9] = (long)(plVar18 + 0x2f);
          puVar3 = (undefined1 *)
                   ((long)(plVar18 + 0x2f) + ((long)*(int *)(param_1 + 4) + 7U & 0xfffffffffffffff8)
                   );
          puVar4 = puVar3 + (int)uVar27;
          __dest = puVar4 + (int)uVar27;
          plVar18[10] = (long)puVar4;
          plVar18[0xb] = (long)puVar3;
          plVar18[0x1a] = (long)__dest;
          if (plVar17 != (long *)0x0) {
            uVar27 = (int)uVar26 + 1;
            plVar18[0x1b] = (long)(__dest + (int)(iVar11 + uVar27));
            memcpy(__dest,plVar17,uVar26);
            if (iVar11 != 0) {
              memcpy((void *)(plVar18[0x1a] + (ulong)uVar27),local_128,(long)iVar11);
            }
            memcpy((void *)plVar18[0x1b],plVar17,uVar26);
            builtin_strncpy((char *)(plVar18[0x1b] + uVar26),"-journal",9);
            ((char *)(plVar18[0x1b] + uVar26))[9] = '\0';
            __dest_00 = (void *)(plVar18[0x1b] + (ulong)((int)uVar26 + 9));
            plVar18[0x24] = (long)__dest_00;
            memcpy(__dest_00,plVar17,uVar26);
            lVar21 = plVar18[0x24];
            *(undefined4 *)(lVar21 + uVar26) = 0x6c61772d;
            *(undefined1 *)((undefined4 *)(lVar21 + uVar26) + 1) = 0;
            if (DAT_0141bbd8 == 0) {
              pcVar22 = DAT_0141bc08;
            }
            else {
              if (DAT_0146b5c8 != (long *)0x0) {
                (*DAT_0141bc60)();
              }
              iVar11 = (*DAT_0141bc18)(plVar17);
              DAT_0146b520 = DAT_0146b520 - iVar11;
              DAT_0146b568 = DAT_0146b568 + -1;
              (*DAT_0141bc08)(plVar17);
              if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fcb5fc;
              plVar17 = DAT_0146b5c8;
              pcVar22 = DAT_0141bc70;
            }
            (*pcVar22)(plVar17);
          }
LAB_00fcb5fc:
          *(uint *)((long)plVar18 + 0xb4) = param_6;
          *plVar18 = param_1;
          if ((bVar9) || (*local_110 == '\0')) {
LAB_00fcbbac:
            uVar30 = 1;
            bVar9 = false;
            bVar29 = (byte)param_6 & 1;
            *(undefined2 *)((long)plVar18 + 0x14) = 0x401;
            *(undefined1 *)((long)plVar18 + 0x11) = 1;
LAB_00fcbbc4:
            iVar11 = FUN_00fcc388(plVar18,&local_d0,0xffffffff);
            if (iVar11 == 0) {
              puVar28 = (undefined8 *)plVar18[0x22];
              uVar7 = (undefined4)local_d0;
              puVar28[5] = 0;
              puVar28[4] = 0;
              puVar28[7] = 0;
              puVar28[6] = 0;
              puVar28[1] = 0;
              *puVar28 = 0;
              puVar28[3] = 0;
              puVar28[2] = 0;
              puVar28[9] = 0;
              puVar28[8] = 0;
              *(undefined1 *)((long)puVar28 + 0x29) = 2;
              pcVar22 = FUN_00fcc9d0;
              if (!bVar8) {
                pcVar22 = (code *)0x0;
              }
              puVar28[4] = 0x7800000001;
              *(bool *)(puVar28 + 5) = bVar8;
              *(undefined4 *)((long)puVar28 + 0x1c) = 100;
              puVar28[6] = pcVar22;
              puVar28[7] = plVar18;
              lVar21 = (*DAT_0141bca8)(local_d0 & 0xffffffff,0xc0);
              if (lVar21 != 0) {
                uVar27 = *(uint *)((long)puVar28 + 0x1c);
                uVar26 = (ulong)uVar27;
                if ((int)uVar27 < 0) {
                  lVar23 = (long)*(int *)((long)puVar28 + 0x24) + (long)*(int *)(puVar28 + 4);
                  uVar26 = 0;
                  if (lVar23 != 0) {
                    uVar26 = ((long)(int)uVar27 * -0x400) / lVar23;
                  }
                }
                uVar27 = param_5 & 1;
                (*DAT_0141bcb0)(lVar21,uVar26);
                if (puVar28[8] != 0) {
                  (*DAT_0141bce0)();
                }
                puVar28[8] = lVar21;
                puVar28[9] = 0;
                *(undefined4 *)(puVar28 + 4) = uVar7;
                *(undefined1 *)(plVar18 + 2) = uVar30;
                *(byte *)((long)plVar18 + 10) = (byte)uVar27 ^ 1;
                *(undefined4 *)(plVar18 + 0x18) = 0x3fffffff;
                *(undefined1 *)(plVar18 + 1) = uVar30;
                *(undefined1 *)((long)plVar18 + 0x13) = local_12c;
                *(undefined1 *)((long)plVar18 + 0x16) = uVar30;
                *(undefined1 *)((long)plVar18 + 0xb) = uVar30;
                *(byte *)((long)plVar18 + 0x12) = bVar29;
                if (bVar9) {
                  *(undefined2 *)(plVar18 + 0x16) = 0x78;
                  *(undefined4 *)((long)plVar18 + 0xc) = 0x2220201;
                  plVar18[0x19] = -1;
                  uVar13 = (**(code **)(*(long *)plVar18[9] + 0x60))();
                  if ((uVar13 >> 0xc & 1) == 0) {
                    if (*(code **)(*(long *)plVar18[9] + 0x58) == (code *)0x0) {
                      iVar11 = 0x1000;
                    }
                    else {
                      iVar14 = (**(code **)(*(long *)plVar18[9] + 0x58))();
                      iVar12 = iVar14;
                      if (0xffff < iVar14) {
                        iVar12 = 0x10000;
                      }
                      iVar11 = 0x200;
                      if (0x1f < iVar14) {
                        iVar11 = iVar12;
                      }
                    }
                  }
                  else {
                    iVar11 = 0x200;
                  }
                }
                else {
                  iVar11 = 0x200;
                  *(undefined2 *)(plVar18 + 0x16) = 0x78;
                  plVar18[0x19] = -1;
                }
                *(int *)(plVar18 + 0x17) = iVar11;
                if ((uVar27 != 0) || (!bVar8)) {
                  uVar30 = 2;
                  if (uVar27 == 0) {
                    uVar30 = 4;
                  }
                  *(undefined1 *)((long)plVar18 + 9) = uVar30;
                }
                plVar18[0x20] = (long)&LAB_00fcc30c;
                *plVar16 = (long)plVar18;
                local_d0 = *(ulong *)(param_3 + 0x38);
                plVar18[0x14] = local_d0;
                piVar25 = *(int **)plVar18[9];
                if ((piVar25 != (int *)0x0) && (2 < *piVar25)) {
                  *(bool *)((long)plVar18 + 0x1a) = 0 < (long)local_d0;
                  (**(code **)(piVar25 + 0x14))((undefined8 *)plVar18[9],0x12,&local_d0);
                  plVar18 = (long *)*plVar16;
                }
                local_70 = 0;
                uStack_88 = 0;
                local_90 = 0;
                uStack_78 = 0;
                uStack_80 = 0;
                uStack_a8 = 0;
                local_b0 = 0;
                uStack_98 = 0;
                uStack_a0 = 0;
                uStack_c8 = 0;
                local_d0 = 0;
                uStack_b8 = 0;
                local_c0 = 0;
                lVar21 = *(long *)plVar18[9];
                if (((lVar21 != 0) &&
                    (iVar11 = (**(code **)(lVar21 + 0x10))((long *)plVar18[9],&local_d0,100,0),
                    iVar11 != 0x20a)) && (iVar11 != 0)) goto LAB_00fcc018;
                lVar21 = *plVar16;
                *(char *)(plVar16 + 4) = (char)param_5;
                plVar16[1] = param_3;
                *(long **)(lVar21 + 0xe8) = plVar16;
                *(undefined1 **)(lVar21 + 0xe0) = &LAB_00fcc334;
                lVar23 = **(long **)(lVar21 + 0x48);
                if (lVar23 != 0) {
                  (**(code **)(lVar23 + 0x50))(*(long **)(lVar21 + 0x48),0xf);
                  lVar21 = *plVar16;
                }
                plVar15[1] = (long)plVar16;
                plVar16[2] = 0;
                plVar16[3] = 0;
                if (*(char *)(lVar21 + 0x12) != '\0') {
                  *(ushort *)((long)plVar16 + 0x26) = *(ushort *)((long)plVar16 + 0x26) | 1;
                }
                uVar27 = (uint)(byte)local_c0 << 8 | (uint)local_c0._1_1_ << 0x10;
                puVar19 = (uint *)(plVar16 + 6);
                *puVar19 = uVar27;
                if ((uVar27 - 0x10001 < 0xffff01ff) || ((uVar27 - 1 & uVar27) != 0)) {
                  uVar27 = 0;
                  *puVar19 = 0;
                  if (param_2 != (char *)0x0 && !bVar5) {
                    bVar8 = false;
                    uVar27 = 0;
                    *(undefined1 *)((long)plVar16 + 0x21) = 0;
                    goto LAB_00fcc004;
                  }
                }
                else {
                  uVar27 = (uint)local_c0._4_1_;
                  *(ushort *)((long)plVar16 + 0x26) = *(ushort *)((long)plVar16 + 0x26) | 2;
                  uVar13 = (uStack_a0._4_4_ & 0xff00ff00) >> 8 | (uStack_a0._4_4_ & 0xff00ff) << 8;
                  *(bool *)((long)plVar16 + 0x21) = uVar13 >> 0x10 != 0 || (uVar13 & 0xffff) != 0;
                  uVar13 = ((uint)local_90 & 0xff00ff00) >> 8 | ((uint)local_90 & 0xff00ff) << 8;
                  bVar8 = uVar13 >> 0x10 != 0 || (uVar13 & 0xffff) != 0;
LAB_00fcc004:
                  *(bool *)((long)plVar16 + 0x22) = bVar8;
                }
                iVar11 = FUN_00fcc388(lVar21,puVar19,uVar27);
                if (iVar11 == 0) {
                  *(uint *)((long)plVar16 + 0x34) = (int)plVar16[6] - uVar27;
                  iVar11 = DAT_0141bbdc;
                  if (*(char *)((long)plVar15 + 0x11) == '\0') goto LAB_00fcba20;
                  *(undefined4 *)(plVar16 + 0xc) = 1;
                  if (iVar11 != 0) {
                    lVar21 = (*DAT_0141bc50)(2);
                    if (DAT_0141bbdc != 0) {
                      lVar23 = (*DAT_0141bc50)(0);
                      plVar16[10] = lVar23;
                      if (lVar23 == 0) {
                        iVar11 = 7;
                        *(undefined1 *)(param_3 + 0x51) = 0;
                        lVar21 = *plVar16;
                        goto joined_r0x00fcc2d4;
                      }
                    }
                    if (lVar21 != 0) {
                      (*DAT_0141bc60)(lVar21);
                      plVar16[0xd] = (long)DAT_0146b9c8;
                      DAT_0146b9c8 = plVar16;
                      (*DAT_0141bc70)(lVar21);
                      goto LAB_00fcba20;
                    }
                  }
                  plVar16[0xd] = (long)DAT_0146b9c8;
                  DAT_0146b9c8 = plVar16;
                  goto LAB_00fcba20;
                }
                goto LAB_00fcc018;
              }
              iVar11 = 7;
            }
          }
          else {
            local_6c[0] = 0;
            iVar11 = (**(code **)(param_1 + 0x28))
                               (param_1,plVar18[0x1a],plVar18[9],param_6 & 0x87f7f,local_6c);
            if (iVar11 == 0) {
              uVar27 = local_6c[0] & 1;
              bVar29 = (byte)uVar27;
              uVar13 = (**(code **)(*(long *)plVar18[9] + 0x60))();
              if (uVar27 != 0) goto LAB_00fcb728;
              if (((char)plVar18[2] == '\0') &&
                 (uVar27 = (**(code **)(*(long *)plVar18[9] + 0x60))(), (uVar27 >> 0xc & 1) == 0)) {
                if (*(code **)(*(long *)plVar18[9] + 0x58) == (code *)0x0) {
                  uVar27 = 0x1000;
                  *(undefined4 *)(plVar18 + 0x17) = 0x1000;
LAB_00fcc2e4:
                  local_d0 = CONCAT44(local_d0._4_4_,uVar27);
                }
                else {
                  uVar27 = (**(code **)(*(long *)plVar18[9] + 0x58))();
                  uVar20 = uVar27;
                  if (0xffff < (int)uVar27) {
                    uVar20 = 0x10000;
                  }
                  if ((int)uVar27 < 0x20) goto LAB_00fcb720;
                  *(uint *)(plVar18 + 0x17) = uVar20;
                  if (0x400 < uVar20) {
                    if (uVar20 < 0x2001) goto LAB_00fcc2e4;
                    local_d0 = CONCAT44(local_d0._4_4_,0x2000);
                  }
                }
              }
              else {
LAB_00fcb720:
                *(undefined4 *)(plVar18 + 0x17) = 0x200;
              }
LAB_00fcb728:
              lVar21 = 0;
              do {
                pcVar24 = local_110 + lVar21;
                lVar21 = lVar21 + 1;
              } while (*pcVar24 != '\0');
              pcVar24 = local_110 + ((ulong)((int)lVar21 - 1) & 0x3fffffff) + 1;
              bVar9 = false;
              if (*pcVar24 != '\0') {
                do {
                  iVar11 = strcmp(pcVar24,"nolock");
                  uVar26 = 0;
                  do {
                    lVar21 = uVar26 + 1;
                    uVar26 = uVar26 + 1;
                  } while (pcVar24[lVar21] != '\0');
                  if (iVar11 == 0) {
                    cVar10 = FUN_01035900(pcVar24 + (uVar26 & 0x3fffffff) + 1,1,0);
                    bVar9 = cVar10 != '\0';
                    goto LAB_00fcbb00;
                  }
                  lVar21 = 1;
                  do {
                    lVar23 = lVar21 + (uVar26 & 0x3fffffff);
                    lVar21 = lVar21 + 1;
                  } while (pcVar24[lVar23] != '\0');
                  pcVar24 = pcVar24 + (uVar26 & 0x3fffffff) + 1 +
                            ((ulong)((int)lVar21 - 2) & 0x3fffffff) + 1;
                } while (*pcVar24 != '\0');
                bVar9 = false;
              }
LAB_00fcbb00:
              *(bool *)((long)plVar18 + 0x11) = bVar9;
              if ((uVar13 >> 0xd & 1) != 0) {
LAB_00fcbba8:
                param_6 = 1;
                goto LAB_00fcbbac;
              }
              lVar21 = 0;
              do {
                pcVar24 = local_110 + lVar21;
                lVar21 = lVar21 + 1;
              } while (*pcVar24 != '\0');
              local_110 = local_110 + ((ulong)((int)lVar21 - 1) & 0x3fffffff) + 1;
              cVar10 = *local_110;
              while (cVar10 != '\0') {
                iVar11 = strcmp(local_110,"immutable");
                uVar26 = 0;
                do {
                  lVar21 = uVar26 + 1;
                  uVar26 = uVar26 + 1;
                } while (local_110[lVar21] != '\0');
                if (iVar11 == 0) {
                  cVar10 = FUN_01035900(local_110 + (uVar26 & 0x3fffffff) + 1,1,0);
                  if (cVar10 != '\0') goto LAB_00fcbba8;
                  break;
                }
                lVar21 = 1;
                do {
                  lVar23 = lVar21 + (uVar26 & 0x3fffffff);
                  lVar21 = lVar21 + 1;
                } while (local_110[lVar23] != '\0');
                local_110 = local_110 + (uVar26 & 0x3fffffff) + 1 +
                            ((ulong)((int)lVar21 - 2) & 0x3fffffff) + 1;
                cVar10 = *local_110;
              }
              uVar30 = 0;
              bVar9 = true;
              goto LAB_00fcbbc4;
            }
          }
          plVar17 = (long *)plVar18[9];
          if (*plVar17 != 0) {
            (**(code **)(*plVar17 + 8))(plVar17);
            *plVar17 = 0;
          }
          FUN_00fcf804(plVar18[0x21]);
          if (DAT_0141bbd8 == 0) {
            pcVar22 = DAT_0141bc08;
LAB_00fcbc84:
            (*pcVar22)(plVar18);
          }
          else {
            if (DAT_0146b5c8 != (long *)0x0) {
              (*DAT_0141bc60)();
            }
            iVar12 = (*DAT_0141bc18)(plVar18);
            DAT_0146b520 = DAT_0146b520 - iVar12;
            DAT_0146b568 = DAT_0146b568 + -1;
            (*DAT_0141bc08)(plVar18);
            if (DAT_0146b5c8 != (long *)0x0) {
              plVar18 = DAT_0146b5c8;
              pcVar22 = DAT_0141bc70;
              goto LAB_00fcbc84;
            }
          }
          lVar21 = *plVar16;
        }
      }
      else {
        if (*param_2 == '\0') {
          plVar17 = (long *)0x0;
          iVar11 = 0;
          bVar8 = false;
          local_128 = (char *)0x0;
          local_12c = 1;
          uVar26 = 0;
LAB_00fcb3cc:
          bVar9 = false;
          local_110 = param_2;
          goto LAB_00fcb3d0;
        }
        uVar26 = 0;
        do {
          uVar1 = uVar26 + 1;
          lVar21 = uVar26 + 1;
          uVar26 = uVar1;
        } while (param_2[lVar21] != '\0');
        sVar2 = (uVar1 & 0x3fffffff) + 1;
        plVar17 = (long *)FUN_00fafe64(sVar2);
        if (plVar17 != (long *)0x0) {
          memcpy(plVar17,param_2,sVar2);
          lVar21 = 0;
          do {
            pcVar24 = (char *)((long)plVar17 + lVar21);
            lVar21 = lVar21 + 1;
          } while (*pcVar24 != '\0');
          uVar26 = (ulong)((int)lVar21 - 1U & 0x3fffffff);
          goto LAB_00fcb250;
        }
LAB_00fcb6ac:
        iVar11 = 7;
        lVar21 = *plVar16;
      }
joined_r0x00fcc2d4:
      if (lVar21 != 0) {
        FUN_00fcc5d0();
      }
      if (DAT_0141bbd8 == 0) {
        pcVar22 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (long *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar12 = (*DAT_0141bc18)(plVar16);
        DAT_0146b520 = DAT_0146b520 - iVar12;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(plVar16);
        if (DAT_0146b5c8 == (long *)0x0) goto LAB_00fcc0ac;
        plVar16 = DAT_0146b5c8;
        pcVar22 = DAT_0141bc70;
      }
      (*pcVar22)(plVar16);
    }
LAB_00fcc0ac:
    if (DAT_0141bbd8 == 0) {
      pcVar22 = DAT_0141bc08;
LAB_00fcc130:
      (*pcVar22)(plVar15);
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar12 = (*DAT_0141bc18)(plVar15);
      DAT_0146b520 = DAT_0146b520 - iVar12;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar15);
      if (DAT_0146b5c8 != (long *)0x0) {
        plVar15 = DAT_0146b5c8;
        pcVar22 = DAT_0141bc70;
        goto LAB_00fcc130;
      }
    }
    *param_4 = 0;
    if (local_e0 == (long *)0x0) {
      return iVar11;
    }
    goto LAB_00fcc13c;
  }
  local_e0 = (long *)0x0;
  if (((param_6 >> 0x11 & 1) == 0) || ((bool)(bVar5 & (param_6 & 0x40) == 0))) goto LAB_00fcaebc;
  if (param_2 == (char *)0x0) {
    uVar27 = 0;
  }
  else {
    uVar27 = 0xffffffff;
    pcVar24 = param_2;
    do {
      cVar10 = *pcVar24;
      uVar27 = uVar27 + 1;
      pcVar24 = pcVar24 + 1;
    } while (cVar10 != '\0');
    uVar27 = uVar27 & 0x3fffffff;
  }
  iVar11 = *(int *)(param_1 + 8) + 1;
  iVar12 = iVar11;
  if (iVar11 <= (int)(uVar27 + 1)) {
    iVar12 = uVar27 + 1;
  }
  plVar16 = (long *)FUN_00fafe64(iVar12);
  *(undefined1 *)((long)plVar15 + 0x11) = 1;
  if (plVar16 == (long *)0x0) {
    if (DAT_0141bbd8 == 0) {
      pcVar22 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar11 = (*DAT_0141bc18)(plVar15);
      DAT_0146b520 = DAT_0146b520 - iVar11;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar15);
      if (DAT_0146b5c8 == (long *)0x0) {
        return 7;
      }
      plVar15 = DAT_0146b5c8;
      pcVar22 = DAT_0141bc70;
    }
    (*pcVar22)(plVar15);
    return 7;
  }
  if (bVar5) {
    memcpy(plVar16,param_2,(ulong)(uVar27 + 1));
LAB_00fcb308:
    if (DAT_0141bbdc == 0) {
      lVar21 = 0;
      local_e0 = (long *)0x0;
      bVar8 = true;
      bVar9 = true;
    }
    else {
      local_e0 = (long *)(*DAT_0141bc50)(4);
      bVar9 = local_e0 == (long *)0x0;
      if (local_e0 != (long *)0x0) {
        (*DAT_0141bc60)(local_e0);
      }
      if (DAT_0141bbdc == 0) {
        lVar21 = 0;
      }
      else {
        lVar21 = (*DAT_0141bc50)(2);
        if (lVar21 != 0) {
          (*DAT_0141bc60)(lVar21);
          bVar8 = false;
          goto LAB_00fcb7c0;
        }
      }
      bVar8 = true;
    }
LAB_00fcb7c0:
    plVar17 = DAT_0146b9c8;
    if (DAT_0146b9c8 != (long *)0x0) {
LAB_00fcb7ec:
      plVar18 = (long *)*plVar17;
      iVar11 = strcmp((char *)plVar16,(char *)plVar18[0x1a]);
      if ((iVar11 != 0) || (*plVar18 != param_1)) goto LAB_00fcb7e4;
      if (0 < (int)*(uint *)(param_3 + 0x28)) {
        uVar26 = (ulong)*(uint *)(param_3 + 0x28) + 1;
        do {
          lVar23 = *(long *)(*(long *)(param_3 + 0x20) + (ulong)((int)uVar26 - 2) * 0x20 + 8);
          if ((lVar23 != 0) && (*(long **)(lVar23 + 8) == plVar17)) {
            if (!bVar8) {
              (*DAT_0141bc70)(lVar21);
            }
            if (!bVar9) {
              (*DAT_0141bc70)(local_e0);
            }
            FUN_00fb00a0(plVar16);
            FUN_00fb00a0(plVar15);
            return 0x13;
          }
          uVar26 = uVar26 - 1;
        } while (1 < uVar26);
      }
      plVar15[1] = (long)plVar17;
      *(int *)(plVar17 + 0xc) = (int)plVar17[0xc] + 1;
    }
LAB_00fcb964:
    if (!bVar8) {
      (*DAT_0141bc70)(lVar21);
    }
    if (DAT_0141bbd8 == 0) {
      (*DAT_0141bc08)(plVar16);
    }
    else {
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar11 = (*DAT_0141bc18)(plVar16);
      DAT_0146b520 = DAT_0146b520 - iVar11;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(plVar16);
      if (DAT_0146b5c8 != (long *)0x0) {
        (*DAT_0141bc70)();
      }
    }
    if (plVar17 == (long *)0x0) goto LAB_00fcaebc;
LAB_00fcba20:
    if (*(char *)((long)plVar15 + 0x11) != '\0') {
      uVar26 = (ulong)*(uint *)(param_3 + 0x28);
      if (0 < (int)*(uint *)(param_3 + 0x28)) {
        plVar16 = (long *)(*(long *)(param_3 + 0x20) + 8);
        do {
          lVar21 = *plVar16;
          if ((lVar21 != 0) && (*(char *)(lVar21 + 0x11) != '\0')) goto LAB_00fcba5c;
          plVar16 = plVar16 + 4;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
      goto LAB_00fcc238;
    }
    *param_4 = plVar15;
    lVar21 = plVar15[1];
    goto LAB_00fcc28c;
  }
  *(undefined1 *)plVar16 = 0;
  iVar11 = (**(code **)(param_1 + 0x40))(param_1,param_2,iVar11,plVar16);
  if (iVar11 == 0) goto LAB_00fcb308;
  if (DAT_0141bbd8 == 0) {
    pcVar22 = DAT_0141bc08;
LAB_00fcb8e0:
    (*pcVar22)(plVar16);
  }
  else {
    if (DAT_0146b5c8 != (long *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar12 = (*DAT_0141bc18)(plVar16);
    DAT_0146b520 = DAT_0146b520 - iVar12;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(plVar16);
    if (DAT_0146b5c8 != (long *)0x0) {
      plVar16 = DAT_0146b5c8;
      pcVar22 = DAT_0141bc70;
      goto LAB_00fcb8e0;
    }
  }
  if (DAT_0141bbd8 == 0) {
    pcVar22 = DAT_0141bc08;
    goto LAB_00fcc148;
  }
  if (DAT_0146b5c8 != (long *)0x0) {
    (*DAT_0141bc60)();
  }
  iVar12 = (*DAT_0141bc18)(plVar15);
  DAT_0146b520 = DAT_0146b520 - iVar12;
  DAT_0146b568 = DAT_0146b568 + -1;
  (*DAT_0141bc08)(plVar15);
  plVar15 = DAT_0146b5c8;
  if (DAT_0146b5c8 == (long *)0x0) {
    return iVar11;
  }
  goto LAB_00fcc144;
LAB_00fcb7e4:
  plVar17 = (long *)plVar17[0xd];
  if (plVar17 == (long *)0x0) goto LAB_00fcb964;
  goto LAB_00fcb7ec;
LAB_00fcba5c:
  do {
    lVar23 = lVar21;
    lVar21 = *(long *)(lVar23 + 0x28);
  } while (*(long *)(lVar23 + 0x28) != 0);
  if ((ulong)plVar15[1] < *(ulong *)(lVar23 + 8)) {
    plVar15[4] = lVar23;
    plVar15[5] = 0;
    *(long **)(lVar23 + 0x28) = plVar15;
  }
  else {
    do {
      lVar21 = lVar23;
      lVar23 = *(long *)(lVar21 + 0x20);
      if (lVar23 == 0) {
        plVar15[4] = 0;
        plVar15[5] = lVar21;
        *(long **)(lVar21 + 0x20) = plVar15;
        goto LAB_00fcc238;
      }
    } while (*(ulong *)(lVar23 + 8) < (ulong)plVar15[1]);
    plVar15[4] = lVar23;
    plVar15[5] = lVar21;
    *(long **)(lVar23 + 0x28) = plVar15;
    *(long **)(lVar21 + 0x20) = plVar15;
  }
LAB_00fcc238:
  *param_4 = plVar15;
  lVar21 = plVar15[1];
  iVar11 = *(int *)((long)plVar15 + 0x14) + 1;
  *(int *)((long)plVar15 + 0x14) = iVar11;
  if (*(char *)((long)plVar15 + 0x12) == '\0') {
    FUN_00fd3bb8(plVar15);
    lVar23 = *(long *)(lVar21 + 0x40);
    if (*(char *)((long)plVar15 + 0x11) != '\0') {
      iVar11 = *(int *)((long)plVar15 + 0x14);
      goto LAB_00fcc278;
    }
  }
  else {
    lVar23 = *(long *)(lVar21 + 0x40);
LAB_00fcc278:
    *(int *)((long)plVar15 + 0x14) = iVar11 + -1;
    if (iVar11 + -1 == 0) {
      FUN_00fd3ca0(plVar15);
LAB_00fcc28c:
      lVar23 = *(long *)(lVar21 + 0x40);
    }
  }
  if (lVar23 == 0) {
    lVar21 = *(long *)(*(long *)plVar15[1] + 0x110);
    *(undefined4 *)(lVar21 + 0x1c) = 2000;
    (*DAT_0141bcb0)(*(undefined8 *)(lVar21 + 0x40),2000);
  }
  iVar11 = 0;
  if (local_e0 == (long *)0x0) {
    return 0;
  }
LAB_00fcc13c:
  plVar15 = local_e0;
LAB_00fcc144:
  pcVar22 = DAT_0141bc70;
LAB_00fcc148:
  (*pcVar22)(plVar15);
  return iVar11;
}

