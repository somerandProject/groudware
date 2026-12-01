// rea decompile_all
// name: FUN_00fbe240
// address: 0xfbe240
// body: available
// range: 0xfbe240-0xfbe94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fbe614) */

uint FUN_00fbe240(long param_1,byte *param_2,code *param_3,undefined8 param_4,undefined8 *param_5)

{
  ulong __n;
  int iVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  void *__dest;
  void *__src;
  char *pcVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  size_t __n_00;
  undefined8 *__s;
  long *plVar13;
  byte *pbVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *local_70;
  byte *local_68;
  
  local_70 = (long *)0x0;
  if (param_1 == 0) {
    pcVar8 = "NULL";
  }
  else {
    iVar6 = *(int *)(param_1 + 0x5c);
    if (iVar6 == -0x5fd65969) {
      pbVar14 = (byte *)&DAT_002bc31a;
      if (param_2 != (byte *)0x0) {
        pbVar14 = param_2;
      }
      if (*(long *)(param_1 + 0x18) != 0) {
        (*DAT_0141bc60)();
      }
      lVar7 = *(long *)(param_1 + 0x140);
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (lVar7 != 0) {
        if ((*(ushort *)(lVar7 + 8) & 0x2460) == 0) {
          *(undefined2 *)(lVar7 + 8) = 1;
        }
        else {
          FUN_00fdb73c();
        }
      }
      while( true ) {
        if (*pbVar14 == 0) {
          __s = (undefined8 *)0x0;
          uVar5 = 0;
          goto LAB_00fbe758;
        }
        local_70 = (long *)0x0;
        uVar5 = FUN_00fbf550(param_1,pbVar14,0xffffffff,1,0,&local_70,&local_68);
        if (uVar5 != 0) break;
        if (local_70 == (long *)0x0) {
          pbVar14 = local_68;
        }
        else {
          uVar3 = *(ushort *)(local_70 + 0x11);
          uVar15 = (ulong)uVar3;
          __s = (undefined8 *)0x0;
          bVar4 = false;
          puVar16 = (undefined8 *)0x0;
          __n = uVar15 << 4 | 1;
          do {
            plVar13 = local_70;
            uVar5 = FUN_00fb8884(local_70);
            if (param_3 != (code *)0x0) {
              if (uVar5 == 100) {
                if (!bVar4) goto LAB_00fbe414;
LAB_00fbe58c:
                puVar16 = __s + uVar15;
                if (uVar3 != 0) {
                  uVar17 = 0;
                  while( true ) {
                    lVar7 = FUN_00fba530(plVar13,uVar17 & 0xffffffff);
                    plVar13 = local_70;
                    puVar16[uVar17] = lVar7;
                    if ((lVar7 == 0) &&
                       (iVar6 = FUN_00fba904(local_70,uVar17 & 0xffffffff), iVar6 != 5)) {
                      uVar5 = 100;
                      goto LAB_00fbe6dc;
                    }
                    if (uVar15 - 1 == uVar17) break;
                    uVar17 = uVar17 + 1;
                    plVar13 = local_70;
                  }
                }
              }
              else {
                if (((uVar5 != 0x65) || (bVar4)) || ((*(byte *)(param_1 + 0x2d) & 1) == 0))
                goto LAB_00fbe61c;
LAB_00fbe414:
                if (*(char *)(param_1 + 0x51) != '\0') {
                  __s = (undefined8 *)0x0;
                  goto LAB_00fbe6e4;
                }
                if (*(char *)(param_1 + 0x152) == '\0') {
LAB_00fbe488:
                  __s = (undefined8 *)FUN_00fafe64(__n);
                  if (__s == (undefined8 *)0x0) {
LAB_00fbe6dc:
                    *(undefined1 *)(param_1 + 0x51) = 1;
                    goto LAB_00fbe6e4;
                  }
                }
                else {
                  piVar9 = (int *)(param_1 + 0x160);
                  if ((uint)*(ushort *)(param_1 + 0x150) < (uint)__n) {
LAB_00fbe47c:
                    *piVar9 = *piVar9 + 1;
                    goto LAB_00fbe488;
                  }
                  __s = *(undefined8 **)(param_1 + 0x168);
                  piVar9 = (int *)(param_1 + 0x164);
                  if (__s == (undefined8 *)0x0) goto LAB_00fbe47c;
                  iVar1 = *(int *)(param_1 + 0x154);
                  iVar6 = iVar1 + 1;
                  *(undefined8 *)(param_1 + 0x168) = *__s;
                  *(int *)(param_1 + 0x154) = iVar6;
                  *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
                  if (*(int *)(param_1 + 0x158) <= iVar1) {
                    *(int *)(param_1 + 0x158) = iVar6;
                  }
                }
                memset(__s,0,__n);
                if (uVar3 != 0) {
                  uVar17 = 0;
                  lVar7 = 8;
                  do {
                    if (uVar17 < *(ushort *)(plVar13 + 0x11)) {
                      lVar11 = *plVar13;
                      if (*(long *)(lVar11 + 0x18) != 0) {
                        (*DAT_0141bc60)();
                      }
                      lVar10 = plVar13[4];
                      if (lVar10 == 0) {
LAB_00fbe554:
                        uVar12 = 0;
                        cVar2 = *(char *)(lVar11 + 0x51);
                      }
                      else if ((((*(ushort *)(lVar10 + lVar7) ^ 0xffff) & 0x202) == 0) &&
                              (*(char *)(lVar10 + lVar7 + 2) == '\x01')) {
                        uVar12 = *(undefined8 *)(lVar10 + lVar7 + 8);
                        cVar2 = *(char *)(lVar11 + 0x51);
                      }
                      else {
                        if ((*(ushort *)(lVar10 + lVar7) & 1) != 0) goto LAB_00fbe554;
                        uVar12 = FUN_00fdc388(lVar10 + lVar7 + -8,1);
                        cVar2 = *(char *)(lVar11 + 0x51);
                      }
                      if (cVar2 != '\0') {
                        uVar12 = 0;
                        *(undefined1 *)(lVar11 + 0x51) = 0;
                      }
                      if (*(long *)(lVar11 + 0x18) != 0) {
                        (*DAT_0141bc70)();
                      }
                    }
                    else {
                      uVar12 = 0;
                    }
                    __s[uVar17] = uVar12;
                    uVar17 = uVar17 + 1;
                    lVar7 = lVar7 + 0x38;
                  } while (uVar15 != uVar17);
                }
                if (uVar5 == 100) goto LAB_00fbe58c;
              }
              iVar6 = (*param_3)(param_4,uVar15,puVar16,__s);
              plVar13 = local_70;
              if (iVar6 != 0) {
                if ((*(int *)((long)local_70 + 0x44) == 0x519c2973) ||
                   (*(int *)((long)local_70 + 0x44) == -0x420df25d)) {
                  FUN_00fb7710(local_70);
                }
                lVar10 = *plVar13;
                FUN_00faee60(lVar10,plVar13);
                lVar7 = plVar13[10];
                lVar11 = plVar13[0xb];
                if (lVar7 == 0) {
                  *(long *)(lVar10 + 8) = lVar11;
                }
                else {
                  *(long *)(lVar7 + 0x58) = lVar11;
                  lVar11 = plVar13[0xb];
                }
                if (lVar11 != 0) {
                  *(long *)(lVar11 + 0x50) = lVar7;
                }
                *plVar13 = 0;
                *(undefined4 *)((long)plVar13 + 0x44) = 0xb606c3c8;
                FUN_00faf0e0(lVar10,plVar13);
                lVar7 = *(long *)(param_1 + 0x140);
                local_70 = (long *)0x0;
                uVar5 = 4;
                *(undefined4 *)(param_1 + 0x44) = 4;
                if (lVar7 != 0) {
                  if ((*(ushort *)(lVar7 + 8) & 0x2460) == 0) {
                    uVar5 = 4;
                    *(undefined2 *)(lVar7 + 8) = 1;
                  }
                  else {
                    FUN_00fdb73c();
                    uVar5 = 4;
                  }
                }
                goto LAB_00fbe758;
              }
              bVar4 = true;
            }
          } while (uVar5 == 100);
          plVar13 = local_70;
LAB_00fbe61c:
          if ((*(int *)((long)plVar13 + 0x44) == 0x519c2973) ||
             (*(int *)((long)plVar13 + 0x44) == -0x420df25d)) {
            uVar5 = FUN_00fb7710(plVar13);
          }
          else {
            uVar5 = 0;
          }
          lVar10 = *plVar13;
          FUN_00faee60(lVar10,plVar13);
          lVar7 = plVar13[10];
          lVar11 = plVar13[0xb];
          if (lVar7 == 0) {
            *(long *)(lVar10 + 8) = lVar11;
          }
          else {
            *(long *)(lVar7 + 0x58) = lVar11;
            lVar11 = plVar13[0xb];
          }
          if (lVar11 != 0) {
            *(long *)(lVar11 + 0x50) = lVar7;
          }
          *plVar13 = 0;
          *(undefined4 *)((long)plVar13 + 0x44) = 0xb606c3c8;
          FUN_00faf0e0(lVar10,plVar13);
          local_70 = (long *)0x0;
          pbVar14 = local_68 + -1;
          do {
            pbVar14 = pbVar14 + 1;
          } while (((&DAT_002feeb6)[*pbVar14] & 1) != 0);
          FUN_00faf0e0(param_1,__s);
          if (uVar5 != 0) {
            __s = (undefined8 *)0x0;
LAB_00fbe758:
            FUN_00faf0e0(param_1,__s);
            if ((uVar5 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
              FUN_00fd8828(param_1);
              uVar5 = 7;
            }
            else {
              uVar5 = *(uint *)(param_1 + 0x48) & uVar5;
            }
            if ((param_5 == (undefined8 *)0x0) || (uVar5 == 0)) {
              if (param_5 != (undefined8 *)0x0) {
                *param_5 = 0;
              }
            }
            else {
              lVar7 = FUN_00fbe960(param_1);
              if (lVar7 == 0) {
                __n_00 = 1;
              }
              else {
                lVar11 = 0;
                do {
                  pcVar8 = (char *)(lVar7 + lVar11);
                  lVar11 = lVar11 + 1;
                } while (*pcVar8 != '\0');
                __n_00 = ((ulong)((int)lVar11 - 1) & 0x3fffffff) + 1;
              }
              __dest = (void *)FUN_00fafe64(__n_00);
              *param_5 = __dest;
              if (__dest == (void *)0x0) {
                uVar5 = 7;
                lVar7 = *(long *)(param_1 + 0x140);
                *(undefined4 *)(param_1 + 0x44) = 7;
                if (lVar7 != 0) {
                  if ((*(ushort *)(lVar7 + 8) & 0x2460) == 0) {
                    uVar5 = 7;
                    *(undefined2 *)(lVar7 + 8) = 1;
                  }
                  else {
                    FUN_00fdb73c();
                    uVar5 = 7;
                  }
                }
              }
              else {
                __src = (void *)FUN_00fbe960(param_1);
                memcpy(__dest,__src,__n_00);
              }
            }
            if (*(long *)(param_1 + 0x18) == 0) {
              return uVar5;
            }
            (*DAT_0141bc70)();
            return uVar5;
          }
        }
      }
      __s = (undefined8 *)0x0;
      plVar13 = local_70;
LAB_00fbe6e4:
      if (plVar13 != (long *)0x0) {
        if ((*(int *)((long)plVar13 + 0x44) == 0x519c2973) ||
           (*(int *)((long)plVar13 + 0x44) == -0x420df25d)) {
          FUN_00fb7710(plVar13);
        }
        lVar10 = *plVar13;
        FUN_00faee60(lVar10,plVar13);
        lVar7 = plVar13[10];
        lVar11 = plVar13[0xb];
        if (lVar7 == 0) {
          *(long *)(lVar10 + 8) = lVar11;
        }
        else {
          *(long *)(lVar7 + 0x58) = lVar11;
          lVar11 = plVar13[0xb];
        }
        if (lVar11 != 0) {
          *(long *)(lVar11 + 0x50) = lVar7;
        }
        *plVar13 = 0;
        *(undefined4 *)((long)plVar13 + 0x44) = 0xb606c3c8;
        FUN_00faf0e0(lVar10,plVar13);
      }
      goto LAB_00fbe758;
    }
    if ((iVar6 == 0x4b771290) || (iVar6 == -0xfc486fa)) {
      pcVar8 = "unopened";
    }
    else {
      pcVar8 = "invalid";
    }
  }
  FUN_00fb2bac(0x15,"API call with %s database connection pointer",pcVar8);
  FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x18d6d,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0x15;
}

