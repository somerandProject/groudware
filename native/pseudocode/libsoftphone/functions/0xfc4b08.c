// rea decompile_all
// name: thunk_FUN_00fc4298
// address: 0xfc4b08
// body: available
// range: 0xfc4b08-0xfc4b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint thunk_FUN_00fc4298(undefined8 param_1,undefined8 *param_2,uint param_3,undefined8 param_4)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *__s;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  code *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined8 *puStack_68;
  undefined8 *puStack_60;
  uint uStack_54;
  
  puStack_68 = (undefined8 *)0x0;
  puStack_60 = (undefined8 *)0x0;
  *param_2 = 0;
  uVar6 = FUN_00faf2a8();
  iVar5 = DAT_0141bbe0;
  iVar7 = DAT_0141bbdc;
  if (uVar6 != 0) {
    return uVar6;
  }
  if ((1 << (ulong)(param_3 & 7) & 0x46U) == 0) {
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1fe72,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0x15;
  }
  if ((param_3 >> 0x12 & 1) == 0) {
    uVar6 = param_3;
    if (DAT_0141bd3c != 0) {
      uVar6 = param_3 | 0x20000;
    }
  }
  else {
    uVar6 = param_3 & 0xfffdffff;
  }
  uStack_54 = uVar6 & 0xfff600e7;
  __s = (undefined8 *)FUN_00fafe64(0x330);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x330);
    if ((((param_3 >> 0xf & 1) == 0) && (iVar7 != 0)) && ((param_3 & 0x10000) != 0 || iVar5 != 0)) {
      if (DAT_0141bbdc == 0) {
        __s[3] = 0;
      }
      else {
        lVar8 = (*DAT_0141bc50)(1);
        __s[3] = lVar8;
        if (lVar8 != 0) goto LAB_00fc43c4;
      }
      if (DAT_0141bbd8 == 0) {
        pcVar11 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (undefined8 *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar7 = (*DAT_0141bc18)(__s);
        DAT_0146b520 = DAT_0146b520 - iVar7;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(__s);
        if (DAT_0146b5c8 == (undefined8 *)0x0) {
          __s = (undefined8 *)0x0;
          goto LAB_00fc47bc;
        }
        __s = DAT_0146b5c8;
        pcVar11 = DAT_0141bc70;
      }
      (*pcVar11)(__s);
      __s = (undefined8 *)0x0;
    }
    else {
      if (__s[3] != 0) {
LAB_00fc43c4:
        (*DAT_0141bc60)();
      }
      *(undefined4 *)(__s + 5) = 2;
      *(undefined4 *)(__s + 9) = 0xff;
      *(undefined1 *)((long)__s + 0x53) = 0xff;
      __s[0x12] = 0x8000003e8;
      __s[0x11] = 0x3e70000c350;
      *(undefined4 *)((long)__s + 0x94) = 0;
      __s[4] = __s + 0x58;
      __s[0xe] = 0x3e8000007d0;
      __s[0xd] = 0x3b9aca003b9aca00;
      __s[0x10] = 0xa0000007f;
      __s[0xf] = 0x61a8000001f4;
      *(undefined1 *)((long)__s + 0x4f) = 1;
      uVar10 = DAT_0141bd08;
      __s[0xb] = 0xf03b790600000000;
      __s[0x54] = 0;
      __s[7] = uVar10;
      __s[0x35] = 0;
      __s[0x36] = 0;
      __s[0x37] = 0;
      *(undefined4 *)(__s + 0x13) = 0x7fffffff;
      *(uint *)((long)__s + 0x2c) = *(uint *)((long)__s + 0x2c) | 0x900050;
      __s[0x53] = 0;
      __s[0x52] = 0;
      FUN_00fc4da4(__s,"BINARY",1,0,FUN_01041aa4,0);
      FUN_00fc4da4(__s,"BINARY",3,0,FUN_01041aa4,0);
      FUN_00fc4da4(__s,"BINARY",2,0,FUN_01041aa4,0);
      FUN_00fc4da4(__s,"NOCASE",1,0,&LAB_01041b78,0);
      FUN_00fc4da4(__s,"RTRIM",1,1,FUN_01041aa4,0);
      if (*(char *)((long)__s + 0x51) == '\0') {
        if (__s[0x54] == 0) {
          piVar9 = (int *)(__s + 0x53);
          iVar7 = *(int *)((long)__s + 0x294);
        }
        else {
          uVar3 = *(uint *)(__s + 0x52);
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = 0x316c3f / uVar3;
          }
          piVar1 = (int *)(__s[0x54] + (ulong)(0x316c3f - uVar4 * uVar3) * 0x10);
          piVar9 = piVar1 + 2;
          iVar7 = *piVar1;
        }
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          piVar9 = *(int **)piVar9;
          pbVar15 = *(byte **)(piVar9 + 6);
          if (pbVar15 != (byte *)0x0) {
            uVar14 = (ulong)*pbVar15;
            if (*pbVar15 == 0) {
              pcVar16 = "BINARY";
            }
            else {
              pcVar16 = "BINARY";
              do {
                pbVar15 = pbVar15 + 1;
                if ((&DAT_002fed8a)[uVar14] != (&DAT_002fed8a)[(byte)*pcVar16]) break;
                uVar14 = (ulong)*pbVar15;
                pcVar16 = pcVar16 + 1;
              } while (*pbVar15 != 0);
            }
            if ((&DAT_002fed8a)[uVar14] == (&DAT_002fed8a)[(byte)*pcVar16]) {
              uVar10 = 0;
              if (piVar9 != (int *)0x0) {
                uVar10 = *(undefined8 *)(piVar9 + 4);
              }
              goto LAB_00fc4664;
            }
          }
        }
        uVar10 = 0;
LAB_00fc4664:
        __s[2] = uVar10;
        *(uint *)(__s + 8) = uVar6 & 0xfff600e7;
        iVar7 = FUN_01036b54(param_4,param_1,&uStack_54,__s,&puStack_60,&puStack_68);
        puVar13 = puStack_68;
        if (iVar7 == 0) {
          iVar7 = FUN_00fcadd4(*__s,puStack_60,__s,__s[4] + 8,0,uStack_54 | 0x100);
          if (iVar7 == 0) {
            FUN_00fb4e1c(*(undefined8 *)(__s[4] + 8));
            lVar8 = FUN_01037300(__s,*(undefined8 *)(__s[4] + 8));
            lVar12 = __s[4];
            *(long *)(lVar12 + 0x18) = lVar8;
            if (*(char *)((long)__s + 0x51) == '\0') {
              *(undefined1 *)((long)__s + 0x4e) = *(undefined1 *)(lVar8 + 0x71);
            }
            lVar8 = *(long *)(lVar12 + 8);
            if ((*(char *)(lVar8 + 0x11) != '\0') &&
               (iVar7 = *(int *)(lVar8 + 0x14) + -1, *(int *)(lVar8 + 0x14) = iVar7, iVar7 == 0)) {
              FUN_00fd3ca0();
            }
            uVar10 = FUN_01037300(__s,0);
            puVar13 = (undefined8 *)__s[4];
            puVar13[7] = uVar10;
            *(undefined1 *)(puVar13 + 2) = 3;
            *puVar13 = &DAT_002ab5fb;
            *(undefined1 *)(puVar13 + 6) = 1;
            puVar13[4] = &DAT_002c8d53;
            *(undefined4 *)((long)__s + 0x5c) = 0xa029a697;
            if (*(char *)((long)__s + 0x51) == '\0') {
              lVar8 = __s[0x28];
              *(undefined4 *)((long)__s + 0x44) = 0;
              if (lVar8 != 0) {
                if ((*(ushort *)(lVar8 + 8) & 0x2460) == 0) {
                  *(undefined2 *)(lVar8 + 8) = 1;
                }
                else {
                  FUN_00fdb73c();
                }
              }
              iVar7 = FUN_00fc3218(__s,"MATCH",2);
              if (iVar7 == 7) {
                *(undefined1 *)((long)__s + 0x51) = 1;
              }
              iVar7 = FUN_00fc40bc(__s);
              if (iVar7 == 0) {
                FUN_01041c04(__s);
                iVar7 = FUN_00fc40bc(__s);
                if (iVar7 != 0) goto LAB_00fc47bc;
                if ((*(char *)((long)__s + 0x51) == '\0') && (iVar7 = FUN_01041db4(__s), iVar7 != 0)
                   ) goto LAB_00fc4a50;
              }
              else {
LAB_00fc4a50:
                lVar8 = __s[0x28];
                *(int *)((long)__s + 0x44) = iVar7;
                if (lVar8 != 0) {
                  if ((*(ushort *)(lVar8 + 8) & 0x2460) == 0) {
                    *(undefined2 *)(lVar8 + 8) = 1;
                  }
                  else {
                    FUN_00fdb73c();
                  }
                }
              }
              FUN_00fc23ec(__s,0,DAT_0141bbf4,DAT_0141bbf8);
              if (__s[3] == 0) {
                __s[0x23] = FUN_00fc3ae4;
                __s[0x24] = 1000;
              }
              else {
                (*DAT_0141bc60)();
                puVar13 = (undefined8 *)__s[3];
                __s[0x23] = FUN_00fc3ae4;
                __s[0x24] = 1000;
                if (puVar13 != (undefined8 *)0x0) goto LAB_00fc4730;
              }
            }
          }
          else {
            if (iVar7 == 0xc0a) {
              iVar7 = 7;
            }
            lVar8 = __s[0x28];
            *(int *)((long)__s + 0x44) = iVar7;
            if (lVar8 != 0) {
              if ((*(ushort *)(lVar8 + 8) & 0x2460) == 0) {
                *(undefined2 *)(lVar8 + 8) = 1;
              }
              else {
                FUN_00fdb73c(lVar8);
              }
            }
          }
        }
        else {
          if (iVar7 == 7) {
            *(undefined1 *)((long)__s + 0x51) = 1;
          }
          puVar2 = (undefined *)0x0;
          if (puStack_68 != (undefined8 *)0x0) {
            puVar2 = &DAT_0027c3ec;
          }
          FUN_00fb4388(__s,iVar7,puVar2,puStack_68);
          if (puVar13 != (undefined8 *)0x0) {
            if (DAT_0141bbd8 == 0) {
              pcVar11 = DAT_0141bc08;
            }
            else {
              if (DAT_0146b5c8 != (undefined8 *)0x0) {
                (*DAT_0141bc60)();
              }
              iVar7 = (*DAT_0141bc18)(puVar13);
              DAT_0146b520 = DAT_0146b520 - iVar7;
              DAT_0146b568 = DAT_0146b568 + -1;
              (*DAT_0141bc08)(puVar13);
              puVar13 = DAT_0146b5c8;
              if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_00fc47bc;
LAB_00fc4730:
              pcVar11 = DAT_0141bc70;
            }
            (*pcVar11)(puVar13);
          }
        }
      }
    }
  }
LAB_00fc47bc:
  puVar13 = puStack_60;
  if (puStack_60 != (undefined8 *)0x0) {
    if (DAT_0141bbd8 == 0) {
      pcVar11 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (undefined8 *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar7 = (*DAT_0141bc18)(puVar13);
      DAT_0146b520 = DAT_0146b520 - iVar7;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(puVar13);
      if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_00fc484c;
      puVar13 = DAT_0146b5c8;
      pcVar11 = DAT_0141bc70;
    }
    (*pcVar11)(puVar13);
  }
LAB_00fc484c:
  if (__s != (undefined8 *)0x0) {
    if (__s[3] != 0) {
      (*DAT_0141bc70)();
    }
    iVar7 = *(int *)((long)__s + 0x5c);
    if (((iVar7 != -0x5fd65969) && (iVar7 != -0xfc486fa)) && (iVar7 != 0x4b771290)) {
      uVar6 = 0x15;
      FUN_00fb2bac(0x15,"API call with %s database connection pointer","invalid");
      FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1fc7b,
                   "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
LAB_00fc490c:
      *(undefined4 *)((long)__s + 0x5c) = 0x4b771290;
      goto LAB_00fc4918;
    }
    if (*(char *)((long)__s + 0x51) == '\0') {
      uVar6 = *(uint *)(__s + 9) & *(uint *)((long)__s + 0x44);
      if (uVar6 == 0) goto LAB_00fc4918;
      if (uVar6 != 7) goto LAB_00fc490c;
    }
  }
  FUN_00fc25d8(__s,0);
  __s = (undefined8 *)0x0;
  uVar6 = 7;
LAB_00fc4918:
  *param_2 = __s;
  return uVar6 & 0xff;
}

