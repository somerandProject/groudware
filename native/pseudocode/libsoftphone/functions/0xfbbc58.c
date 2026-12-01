// rea decompile_all
// name: FUN_00fbbc58
// address: 0xfbbc58
// body: available
// range: 0xfbbc58-0xfbc84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fbbc58(long param_1,long param_2,undefined8 param_3,byte *param_4,undefined8 param_5,
                 int param_6,undefined8 *param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint *puVar21;
  ulong uVar22;
  short *psVar23;
  ulong uVar24;
  uint uVar25;
  uint *puVar26;
  long lVar27;
  long *__s;
  uint uVar28;
  long *plVar29;
  long lVar30;
  uint uVar31;
  undefined8 *puVar32;
  long *local_d8;
  uint local_7c;
  long local_68;
  
  *param_7 = 0;
  local_68 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if (*(char *)(param_1 + 0x51) == '\0') {
    if (*(char *)(param_1 + 0x152) == '\0') {
LAB_00fbbd3c:
      puVar26 = (uint *)FUN_00fafe64(0x28);
      if (puVar26 == (uint *)0x0) {
        uVar6 = 0;
        __s = (long *)0x0;
        *(undefined1 *)(param_1 + 0x51) = 1;
        goto LAB_00fbc720;
      }
    }
    else {
      if (*(ushort *)(param_1 + 0x150) < 0x28) {
        piVar15 = (int *)(param_1 + 0x160);
LAB_00fbbd30:
        *piVar15 = *piVar15 + 1;
        goto LAB_00fbbd3c;
      }
      puVar26 = *(uint **)(param_1 + 0x168);
      if (puVar26 == (uint *)0x0) {
        piVar15 = (int *)(param_1 + 0x164);
        goto LAB_00fbbd30;
      }
      iVar4 = *(int *)(param_1 + 0x154);
      iVar5 = iVar4 + 1;
      *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)puVar26;
      *(int *)(param_1 + 0x154) = iVar5;
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
      if (*(int *)(param_1 + 0x158) <= iVar4) {
        *(int *)(param_1 + 0x158) = iVar5;
      }
    }
    puVar26[8] = 0;
    puVar26[9] = 0;
    puVar26[2] = 0;
    puVar26[3] = 0;
    puVar26[0] = 0;
    puVar26[1] = 0;
    puVar26[6] = 0;
    puVar26[7] = 0;
    puVar26[4] = 0;
    puVar26[5] = 0;
    if (*(char *)(param_1 + 0x51) == '\0') {
      if (*(char *)(param_1 + 0x152) == '\0') {
LAB_00fbbdec:
        __s = (long *)FUN_00fafe64(0x288);
        if (__s == (long *)0x0) {
          uVar6 = 0;
          *(undefined1 *)(param_1 + 0x51) = 1;
          goto LAB_00fbc6a8;
        }
      }
      else {
        if (*(ushort *)(param_1 + 0x150) < 0x288) {
          piVar15 = (int *)(param_1 + 0x160);
LAB_00fbbde0:
          *piVar15 = *piVar15 + 1;
          goto LAB_00fbbdec;
        }
        __s = *(long **)(param_1 + 0x168);
        if (__s == (long *)0x0) {
          piVar15 = (int *)(param_1 + 0x164);
          goto LAB_00fbbde0;
        }
        iVar4 = *(int *)(param_1 + 0x154);
        iVar5 = iVar4 + 1;
        *(long *)(param_1 + 0x168) = *__s;
        *(int *)(param_1 + 0x154) = iVar5;
        *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
        if (*(int *)(param_1 + 0x158) <= iVar4) {
          *(int *)(param_1 + 0x158) = iVar5;
        }
      }
      uVar31 = (uint)(param_6 != 0);
      plVar29 = __s + 1;
      uVar6 = 0;
      uVar12 = 2;
      if (param_6 == 0) {
        uVar12 = 3;
      }
      uVar13 = 2;
      if (param_6 != 0) {
        uVar13 = 3;
      }
      local_7c = 0;
      lVar27 = 0;
LAB_00fbbe60:
      memset(__s,0,0x288);
      *__s = param_1;
      FUN_00faf0e0(param_1,lVar27);
      iVar5 = *(int *)(param_1 + 0x28);
      local_68 = 0;
      if (0 < iVar5) {
        lVar27 = 0;
        lVar18 = 8;
        do {
          lVar30 = *(long *)(*(long *)(param_1 + 0x20) + lVar18);
          if (((lVar30 != 0) && (*(char *)(lVar30 + 0x11) != '\0')) &&
             (*(int *)(lVar30 + 0x14) = *(int *)(lVar30 + 0x14) + 1,
             *(char *)(lVar30 + 0x12) == '\0')) {
            FUN_00fd3bb8();
            iVar5 = *(int *)(param_1 + 0x28);
          }
          lVar27 = lVar27 + 1;
          lVar18 = lVar18 + 0x20;
        } while (lVar27 < iVar5);
      }
      lVar27 = *__s;
      if (*(char *)(lVar27 + 0xa1) == '\0') {
        iVar5 = FUN_00fc56c0(lVar27,plVar29);
        if (iVar5 == 0) {
          lVar27 = *__s;
          goto LAB_00fbbf08;
        }
        *(int *)(__s + 3) = iVar5;
        *(int *)((long)__s + 0x4c) = *(int *)((long)__s + 0x4c) + 1;
LAB_00fbc608:
        lVar27 = *plVar29;
        if (lVar27 != 0) {
          *plVar29 = 0;
          local_68 = lVar27;
        }
        iVar5 = *(int *)(param_1 + 0x28);
        if (0 < iVar5) {
          lVar27 = 0;
          lVar18 = 8;
          do {
            lVar30 = *(long *)(*(long *)(param_1 + 0x20) + lVar18);
            if (((lVar30 != 0) && (*(char *)(lVar30 + 0x11) != '\0')) &&
               (iVar4 = *(int *)(lVar30 + 0x14) + -1, *(int *)(lVar30 + 0x14) = iVar4, iVar4 == 0))
            {
              FUN_00fd3ca0();
              iVar5 = *(int *)(param_1 + 0x28);
            }
            lVar27 = lVar27 + 1;
            lVar18 = lVar18 + 0x20;
          } while (lVar27 < iVar5);
        }
LAB_00fbc6a4:
        uVar6 = 1;
      }
      else {
LAB_00fbbf08:
        plVar7 = (long *)FUN_00fc57d8(lVar27,param_3,param_2);
        if (plVar7 == (long *)0x0) {
          if (param_2 == 0) {
            FUN_00fbc9d8(__s,"%s: %s","no such table",param_3);
          }
          else {
            FUN_00fbc9d8(__s,"%s: %s.%s","no such table",param_2,param_3);
          }
          *(undefined1 *)((long)__s + 0x1d) = 1;
          goto LAB_00fbc608;
        }
        if ((*(byte *)((long)plVar7 + 0x46) >> 4 & 1) != 0) {
          pcVar10 = "cannot open virtual table: %s";
LAB_00fbc5c0:
          FUN_00fbc9d8(__s,pcVar10,param_3);
          goto LAB_00fbc608;
        }
        if ((*(byte *)((long)plVar7 + 0x46) >> 5 & 1) != 0) {
          pcVar10 = "cannot open table without rowid: %s";
          goto LAB_00fbc5c0;
        }
        if (plVar7[3] != 0) {
          pcVar10 = "cannot open view: %s";
          goto LAB_00fbc5c0;
        }
        sVar3 = *(short *)((long)plVar7 + 0x3e);
        if (0 < sVar3) {
          lVar27 = 0;
          do {
            pbVar19 = *(byte **)(plVar7[1] + lVar27 * 0x30);
            iVar5 = -(uint)(param_4 != (byte *)0x0);
            if (pbVar19 == (byte *)0x0) {
LAB_00fbbf68:
              if (iVar5 == 0) goto LAB_00fbbfcc;
            }
            else if (param_4 != (byte *)0x0) {
              uVar24 = (ulong)*pbVar19;
              pbVar20 = param_4;
              if (*pbVar19 != 0) {
                do {
                  pbVar19 = pbVar19 + 1;
                  if ((&DAT_002fed8a)[uVar24] != (&DAT_002fed8a)[*pbVar20]) break;
                  uVar24 = (ulong)*pbVar19;
                  pbVar20 = pbVar20 + 1;
                } while (*pbVar19 != 0);
              }
              iVar5 = (uint)(byte)(&DAT_002fed8a)[uVar24] - (uint)(byte)(&DAT_002fed8a)[*pbVar20];
              goto LAB_00fbbf68;
            }
            lVar27 = lVar27 + 1;
            if (lVar27 == sVar3) goto LAB_00fbc4e8;
          } while( true );
        }
        lVar27 = 0;
LAB_00fbbfcc:
        uVar28 = (uint)lVar27;
        if (uVar28 == (int)sVar3) {
LAB_00fbc4e8:
          local_68 = FUN_00fbcaf4(param_1,"no such column: \"%s\"");
          iVar5 = *(int *)(param_1 + 0x28);
          if (0 < iVar5) {
            lVar27 = 0;
            lVar18 = 8;
            do {
              lVar30 = *(long *)(*(long *)(param_1 + 0x20) + lVar18);
              if (((lVar30 != 0) && (*(char *)(lVar30 + 0x11) != '\0')) &&
                 (iVar4 = *(int *)(lVar30 + 0x14) + -1, *(int *)(lVar30 + 0x14) = iVar4, iVar4 == 0)
                 ) {
                FUN_00fd3ca0();
                iVar5 = *(int *)(param_1 + 0x28);
              }
              lVar27 = lVar27 + 1;
              lVar18 = lVar18 + 0x20;
            } while (lVar27 < iVar5);
          }
          goto LAB_00fbc6a4;
        }
        pbVar19 = param_4;
        if (param_6 != 0) {
          if (((*(byte *)(param_1 + 0x2e) >> 3 & 1) == 0) || (lVar27 = plVar7[4], lVar27 == 0)) {
            pcVar10 = (char *)0x0;
          }
          else {
            pcVar10 = (char *)0x0;
            do {
              uVar24 = (ulong)*(uint *)(lVar27 + 0x28);
              if (0 < (int)*(uint *)(lVar27 + 0x28)) {
                pcVar11 = pcVar10;
                puVar21 = (uint *)(lVar27 + 0x40);
                do {
                  pcVar10 = "foreign key";
                  if (*puVar21 != uVar28) {
                    pcVar10 = pcVar11;
                  }
                  uVar24 = uVar24 - 1;
                  pcVar11 = pcVar10;
                  puVar21 = puVar21 + 4;
                } while (uVar24 != 0);
              }
              lVar27 = *(long *)(lVar27 + 8);
            } while (lVar27 != 0);
          }
          for (lVar27 = plVar7[2]; lVar27 != 0; lVar27 = *(long *)(lVar27 + 0x28)) {
            uVar24 = (ulong)*(ushort *)(lVar27 + 0x56);
            if (uVar24 != 0) {
              pcVar11 = pcVar10;
              psVar23 = *(short **)(lVar27 + 8);
              do {
                pcVar10 = "indexed";
                if (uVar28 != (int)*psVar23) {
                  pcVar10 = pcVar11;
                }
                uVar24 = uVar24 - 1;
                pcVar11 = pcVar10;
                psVar23 = psVar23 + 1;
              } while (uVar24 != 0);
            }
          }
          pbVar19 = (byte *)0x0;
          if (pcVar10 == (char *)0x0) goto LAB_00fbc034;
          local_68 = FUN_00fbcaf4(param_1,"cannot open %s column for writing");
          iVar5 = *(int *)(param_1 + 0x28);
          if (0 < iVar5) {
            lVar27 = 0;
            lVar18 = 8;
            uVar6 = 1;
            do {
              lVar30 = *(long *)(*(long *)(param_1 + 0x20) + lVar18);
              if (((lVar30 != 0) && (*(char *)(lVar30 + 0x11) != '\0')) &&
                 (iVar4 = *(int *)(lVar30 + 0x14) + -1, *(int *)(lVar30 + 0x14) = iVar4, iVar4 == 0)
                 ) {
                FUN_00fd3ca0();
                iVar5 = *(int *)(param_1 + 0x28);
              }
              lVar27 = lVar27 + 1;
              lVar18 = lVar18 + 0x20;
            } while (lVar27 < iVar5);
            goto LAB_00fbc6a8;
          }
          goto LAB_00fbc6a4;
        }
LAB_00fbc034:
        lVar27 = *__s;
        plVar8 = (long *)FUN_00fb9b4c(lVar27,0x128,pbVar19);
        if (plVar8 == (long *)0x0) {
          puVar26[6] = 0;
          puVar26[7] = 0;
        }
        else {
          lVar18 = *(long *)(lVar27 + 8);
          *plVar8 = lVar27;
          if (lVar18 != 0) {
            *(long **)(lVar18 + 0x50) = plVar8;
          }
          plVar8[10] = 0;
          plVar8[0xb] = lVar18;
          *(long **)(lVar27 + 8) = plVar8;
          plVar8[6] = (long)__s;
          puVar16 = (undefined4 *)plVar7[0xd];
          *(long **)(puVar26 + 6) = plVar8;
          *(undefined4 *)((long)plVar8 + 0x44) = 0x26bceaa5;
          if (puVar16 == (undefined4 *)0x0) {
            uVar24 = 0xfff0bdc0;
          }
          else {
            uVar24 = (ulong)*(uint *)(param_1 + 0x28);
            if ((int)*(uint *)(param_1 + 0x28) < 1) {
              uVar24 = 0;
            }
            else {
              uVar22 = 0;
              puVar32 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
              do {
                if ((undefined4 *)*puVar32 == puVar16) {
                  uVar24 = uVar22 & 0xffffffff;
                  break;
                }
                uVar22 = uVar22 + 1;
                puVar32 = puVar32 + 4;
              } while (uVar24 != uVar22);
            }
          }
          uVar2 = puVar16[1];
          iVar5 = FUN_00ff4408(plVar8,4,uVar24,uVar31,*puVar16);
          lVar27 = plVar8[1];
          if (lVar27 != 0) {
            if (*(char *)(*plVar8 + 0x51) == '\0') {
              if (iVar5 < 0) {
                iVar5 = *(int *)((long)plVar8 + 0x3c) + -1;
              }
              lVar18 = lVar27 + (long)iVar5 * 0x18;
              FUN_00fd85b8(*plVar8,(long)*(char *)(lVar18 + 1),*(undefined8 *)(lVar18 + 0x10));
              *(undefined8 *)(lVar18 + 0x10) = 0;
              *(undefined4 *)(lVar18 + 0x10) = uVar2;
              lVar27 = plVar8[1];
              *(undefined1 *)(lVar18 + 1) = 0xf2;
              if (lVar27 == 0) goto LAB_00fbc1a4;
            }
            *(undefined1 *)(lVar27 + (long)*(int *)((long)plVar8 + 0x3c) * 0x18 + -0x15) = 1;
          }
LAB_00fbc1a4:
          FUN_00fbcc40(plVar8,10,&DAT_002fee8a);
          uVar25 = (uint)uVar24;
          uVar14 = 1 << (ulong)(uVar25 & 0x1f);
          *(uint *)((long)plVar8 + 0x94) = *(uint *)((long)plVar8 + 0x94) | uVar14;
          if ((uVar25 != 1) &&
             (*(char *)(*(long *)(*(long *)(*plVar8 + 0x20) + (long)(int)uVar25 * 0x20 + 8) + 0x11)
              != '\0')) {
            *(uint *)(plVar8 + 0x13) = *(uint *)(plVar8 + 0x13) | uVar14;
          }
          uVar14 = *(uint *)((long)plVar8 + 0x3c);
          if (uVar14 < 2) {
            lVar27 = plVar8[1];
            if (lVar27 != 0) goto LAB_00fbc248;
          }
          else {
            lVar27 = plVar8[1];
            lVar18 = plVar7[7];
            *(uint *)(lVar27 + 0x1c) = uVar25;
            *(int *)(lVar27 + 0x20) = (int)lVar18;
            *(uint *)(lVar27 + 0x24) = uVar31;
LAB_00fbc248:
            if (*(char *)(*plVar8 + 0x51) == '\0') {
              lVar18 = *plVar7;
              FUN_00fd85b8(*plVar8,(long)*(char *)(lVar27 + 0x19),*(undefined8 *)(lVar27 + 0x28));
              *(undefined8 *)(lVar27 + 0x28) = 0;
              if (lVar18 == 0) {
                uVar17 = 0;
              }
              else {
                lVar30 = 0;
                do {
                  pcVar10 = (char *)(lVar18 + lVar30);
                  lVar30 = lVar30 + 1;
                } while (*pcVar10 != '\0');
                uVar9 = FUN_00ff4524(*plVar8,lVar18,(int)lVar30 - 1U & 0x3fffffff);
                uVar17 = 0xff;
                *(undefined8 *)(lVar27 + 0x28) = uVar9;
              }
              *(undefined1 *)(lVar27 + 0x19) = uVar17;
              uVar14 = *(uint *)((long)plVar8 + 0x3c);
            }
          }
          if ((int)uVar12 < (int)uVar14) {
            puVar32 = (undefined8 *)(plVar8[1] + (ulong)uVar12 * 0x18);
            FUN_00fd85b8(*plVar8,(long)*(char *)((long)puVar32 + 1),puVar32[2]);
            *puVar32 = 0;
            puVar32[1] = 0;
            puVar32[2] = 0;
            uVar14 = *(uint *)((long)plVar8 + 0x3c);
            *(undefined1 *)puVar32 = 0x9c;
            if (uVar14 - 1 == uVar12) {
              *(uint *)((long)plVar8 + 0x3c) = uVar12;
              uVar14 = uVar12;
            }
          }
          local_d8 = plVar7 + 7;
          if (uVar13 < uVar14) {
            lVar27 = plVar8[1];
            lVar18 = lVar27 + (ulong)uVar13 * 0x18;
            *(int *)(lVar18 + 8) = (int)*local_d8;
            *(uint *)(lVar18 + 0xc) = uVar25;
LAB_00fbc35c:
            if (*(char *)(*plVar8 + 0x51) == '\0') {
              lVar27 = lVar27 + (ulong)uVar13 * 0x18;
              sVar3 = *(short *)((long)plVar7 + 0x3e);
              FUN_00fd85b8(*plVar8,(long)*(char *)(lVar27 + 1),*(undefined8 *)(lVar27 + 0x10));
              *(undefined8 *)(lVar27 + 0x10) = 0;
              *(int *)(lVar27 + 0x10) = sVar3 + 1;
              uVar14 = *(uint *)((long)plVar8 + 0x3c);
              *(undefined1 *)(lVar27 + 1) = 0xf2;
            }
          }
          else {
            lVar27 = plVar8[1];
            if (lVar27 != 0) goto LAB_00fbc35c;
          }
          if (6 < uVar14) {
            *(int *)(plVar8[1] + 0x98) = (int)*(short *)((long)plVar7 + 0x3e);
          }
          if (*(char *)(param_1 + 0x51) == '\0') {
            __s[10] = 0x100000001;
            *(undefined4 *)(__s + 0x3d) = 1;
            FUN_00fbcf74(plVar8,__s);
          }
        }
        iVar5 = *(int *)(param_1 + 0x28);
        puVar26[3] = uVar28;
        *(long *)(puVar26 + 8) = param_1;
        *puVar26 = uVar31;
        if (0 < iVar5) {
          lVar27 = 0;
          lVar18 = 8;
          do {
            lVar30 = *(long *)(*(long *)(param_1 + 0x20) + lVar18);
            if (((lVar30 != 0) && (*(char *)(lVar30 + 0x11) != '\0')) &&
               (iVar4 = *(int *)(lVar30 + 0x14) + -1, *(int *)(lVar30 + 0x14) = iVar4, iVar4 == 0))
            {
              FUN_00fd3ca0();
              iVar5 = *(int *)(param_1 + 0x28);
            }
            lVar27 = lVar27 + 1;
            lVar18 = lVar18 + 0x20;
          } while (lVar27 < iVar5);
        }
        if (*(char *)(param_1 + 0x51) == '\0') {
          plVar7 = *(long **)(puVar26 + 6);
          iVar5 = FUN_00fbb07c(plVar7,1);
          if (iVar5 == 0) {
            puVar32 = (undefined8 *)plVar7[0xd];
            if ((*(ushort *)(puVar32 + 1) & 0x2460) == 0) {
              *puVar32 = param_5;
              *(undefined2 *)(puVar32 + 1) = 4;
            }
            else {
              FUN_00fdcfdc(puVar32,param_5);
            }
            if (*(long *)(*plVar7 + 0x18) != 0) {
              (*DAT_0141bc70)();
            }
          }
          uVar6 = FUN_00fbd398(puVar26,param_5,&local_68);
          if ((local_7c < 0x31) && (uVar6 == 0x11)) goto code_r0x00fbc4d4;
        }
        if (uVar6 == 0) {
          if (*(char *)(param_1 + 0x51) == '\0') {
            uVar6 = 0;
            *param_7 = puVar26;
            goto LAB_00fbc72c;
          }
          uVar6 = 0;
        }
      }
    }
    else {
      uVar6 = 0;
      __s = (long *)0x0;
    }
LAB_00fbc6a8:
    plVar29 = *(long **)(puVar26 + 6);
    if (plVar29 != (long *)0x0) {
      if ((*(int *)((long)plVar29 + 0x44) == 0x519c2973) ||
         (*(int *)((long)plVar29 + 0x44) == -0x420df25d)) {
        FUN_00fb7710(plVar29);
      }
      lVar30 = *plVar29;
      FUN_00faee60(lVar30,plVar29);
      lVar27 = plVar29[10];
      lVar18 = plVar29[0xb];
      if (lVar27 == 0) {
        *(long *)(lVar30 + 8) = lVar18;
      }
      else {
        *(long *)(lVar27 + 0x58) = lVar18;
        lVar18 = plVar29[0xb];
      }
      if (lVar18 != 0) {
        *(long *)(lVar18 + 0x50) = lVar27;
      }
      *plVar29 = 0;
      *(undefined4 *)((long)plVar29 + 0x44) = 0xb606c3c8;
      FUN_00faf0e0(lVar30,plVar29);
    }
  }
  else {
    uVar6 = 0;
    __s = (long *)0x0;
    puVar26 = (uint *)0x0;
  }
LAB_00fbc720:
  FUN_00faf0e0(param_1,puVar26);
LAB_00fbc72c:
  lVar27 = local_68;
  puVar1 = (undefined *)0x0;
  if (local_68 != 0) {
    puVar1 = &DAT_0027c3ec;
  }
  FUN_00fb4388(param_1,uVar6,puVar1,local_68);
  FUN_00faf0e0(param_1,lVar27);
  if (__s != (long *)0x0) {
    lVar27 = *__s;
    FUN_00faf0e0(lVar27,__s[0x10]);
    FUN_00ff16ac(lVar27,__s[0x2a]);
  }
  FUN_00faf0e0(param_1,__s);
  if ((uVar6 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
    FUN_00fd8828(param_1);
    uVar6 = 7;
    lVar27 = *(long *)(param_1 + 0x18);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x48) & uVar6;
    lVar27 = *(long *)(param_1 + 0x18);
  }
  if (lVar27 != 0) {
    (*DAT_0141bc70)();
  }
  return uVar6;
code_r0x00fbc4d4:
  local_7c = local_7c + 1;
  lVar27 = local_68;
  goto LAB_00fbbe60;
}

