// rea decompile_all
// name: FUN_00fb4e40
// address: 0xfb4e40
// body: available
// range: 0xfb4e40-0xfb56bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fb4e40(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  byte bVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  long *plVar16;
  char *pcVar17;
  long lVar18;
  long local_68;
  
  plVar16 = (long *)param_1[1];
  if ((*(char *)((long)param_1 + 0x11) != '\0') &&
     (*(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1,
     *(char *)((long)param_1 + 0x12) == '\0')) {
    FUN_00fd3bb8(param_1);
  }
  if ((char)param_1[2] == '\x02') {
    if (param_2 != 0) {
LAB_00fb4ea0:
      uVar8 = FUN_00fd3de4(*plVar16,*(undefined4 *)(*param_1 + 0x30c));
      goto LAB_00fb4fbc;
    }
  }
  else if ((param_2 != 0) || ((char)param_1[2] != '\x01')) {
    uVar5 = *(ushort *)((long)plVar16 + 0x26);
    if ((param_2 != 0) && ((uVar5 & 1) != 0)) {
      uVar8 = 8;
      goto LAB_00fb4fbc;
    }
    if (param_2 == 0) {
      if ((uVar5 >> 6 & 1) != 0) goto LAB_00fb4f20;
LAB_00fb4f2c:
      if (*(char *)((long)param_1 + 0x11) == '\0') {
LAB_00fb4f54:
        *(ushort *)((long)plVar16 + 0x26) = uVar5 & 0xfff7;
        if (*(int *)((long)plVar16 + 0x3c) == 0) {
          *(ushort *)((long)plVar16 + 0x26) = uVar5 | 8;
        }
        uVar8 = 0;
        if (plVar16[3] != 0) goto joined_r0x00fb5320;
LAB_00fb50e0:
        do {
          uVar8 = FUN_00fd3f4c(*plVar16);
          if (uVar8 != 0) goto LAB_00fb55d0;
          uVar8 = FUN_00fb577c(*plVar16,1,&local_68,0);
          if (uVar8 != 0) goto LAB_00fb55d0;
          lVar18 = *plVar16;
          plVar14 = *(long **)(local_68 + 8);
          lVar13 = *(long *)(local_68 + 0x10);
          uVar15 = *(uint *)(lVar18 + 0x1c);
          *(long *)(lVar13 + 0x68) = local_68;
          *(long **)(lVar13 + 0x48) = plVar16;
          *(long **)(lVar13 + 0x50) = plVar14;
          *(undefined4 *)(lVar13 + 0x70) = 1;
          *(undefined1 *)(lVar13 + 6) = 100;
          uVar8 = (*(uint *)((long)plVar14 + 0x1c) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)plVar14 + 0x1c) & 0xff00ff) << 8;
          uVar6 = uVar8 >> 0x10 | uVar8 << 0x10;
          if ((uVar6 == 0) || ((int)plVar14[3] != *(int *)((long)plVar14 + 0x5c))) {
            uVar6 = uVar15;
          }
          if (0 < (int)uVar6) {
            if (*plVar14 == 0x66206574694c5153 && plVar14[1] == 0x332074616d726f) {
              if (2 < *(byte *)((long)plVar14 + 0x12)) {
                *(ushort *)((long)plVar16 + 0x26) = *(ushort *)((long)plVar16 + 0x26) | 1;
              }
              if (*(byte *)((long)plVar14 + 0x13) < 3) {
                if (((*(byte *)((long)plVar14 + 0x13) == 2) &&
                    ((*(ushort *)((long)plVar16 + 0x26) >> 4 & 1) == 0)) &&
                   ((*(char *)(lVar18 + 0x10) == '\0' && (*(long *)(lVar18 + 0x118) == 0)))) {
                  if ((*(char *)(lVar18 + 8) == '\0') &&
                     ((*(int *)**(undefined8 **)(lVar18 + 0x48) < 2 ||
                      (*(long *)((int *)**(undefined8 **)(lVar18 + 0x48) + 0x1a) == 0)))) {
                    uVar8 = 0xe;
                    goto LAB_00fb5334;
                  }
                  plVar14 = *(long **)(lVar18 + 0x50);
                  if (*plVar14 != 0) {
                    (**(code **)(*plVar14 + 8))(plVar14);
                    *plVar14 = 0;
                  }
                  uVar8 = FUN_00fd4904(lVar18);
                  if (uVar8 != 0) goto LAB_00fb5334;
                  uVar10 = *(undefined8 *)(lVar13 + 0x68);
                  *(undefined1 *)(lVar18 + 0x14) = 0;
                  *(undefined1 *)(lVar18 + 9) = 5;
                  FUN_00fd35fc(uVar10);
                  lVar13 = plVar16[3];
                  goto joined_r0x00fb52ac;
                }
                if (*(short *)((long)plVar14 + 0x15) == 0x2040 &&
                    *(char *)((long)plVar14 + 0x17) == ' ') {
                  uVar8 = 0x1a;
                  uVar1 = (uint)*(byte *)(plVar14 + 2) << 8 |
                          (uint)*(byte *)((long)plVar14 + 0x11) << 0x10;
                  if ((uVar1 - 0x10001 < 0xffff0100) || ((uVar1 - 1 & uVar1) != 0))
                  goto LAB_00fb5334;
                  bVar11 = *(byte *)((long)plVar14 + 0x14);
                  uVar8 = uVar1 - bVar11;
                  if (uVar1 != *(uint *)(plVar16 + 6)) {
                    FUN_00fd35fc();
                    *(uint *)(plVar16 + 6) = uVar1;
                    *(uint *)((long)plVar16 + 0x34) = uVar8;
                    if (plVar16[0x10] != 0) {
                      plVar16[0x10] = plVar16[0x10] + -4;
                      FUN_00fcf804();
                      plVar16[0x10] = 0;
                    }
                    uVar8 = FUN_00fcc388(*plVar16,plVar16 + 6,(uint)bVar11);
                    if (uVar8 != 0) goto LAB_00fb55d0;
                    lVar13 = plVar16[3];
                    goto joined_r0x00fb52ac;
                  }
                  if (((*(byte *)(plVar16[1] + 0x2e) & 1) == 0) && ((int)uVar15 < (int)uVar6)) {
                    uVar8 = 0xb;
                    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xd9c8,
                                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
                    goto LAB_00fb5334;
                  }
                  if (0x1df < uVar8) {
                    *(uint *)(plVar16 + 6) = uVar1;
                    *(uint *)((long)plVar16 + 0x34) = uVar8;
                    uVar15 = (*(uint *)((long)plVar14 + 0x34) & 0xff00ff00) >> 8 |
                             (*(uint *)((long)plVar14 + 0x34) & 0xff00ff) << 8;
                    *(bool *)((long)plVar16 + 0x21) = uVar15 >> 0x10 != 0 || (uVar15 & 0xffff) != 0;
                    uVar15 = (*(uint *)(plVar14 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(plVar14 + 8) & 0xff00ff) << 8;
                    *(bool *)((long)plVar16 + 0x22) = uVar15 >> 0x10 != 0 || (uVar15 & 0xffff) != 0;
                    goto LAB_00fb5084;
                  }
                }
              }
            }
            uVar8 = 0x1a;
LAB_00fb5334:
            FUN_00fd35fc(*(undefined8 *)(lVar13 + 0x68));
            plVar16[3] = 0;
            goto LAB_00fb55d0;
          }
          uVar8 = *(uint *)((long)plVar16 + 0x34);
LAB_00fb5084:
          plVar16[3] = lVar13;
          *(uint *)((long)plVar16 + 0x3c) = uVar6;
          *(short *)((long)plVar16 + 0x2c) = (short)uVar8 + -0x23;
          uVar15 = (uVar8 * 0x40 - 0x300) / 0xff - 0x17;
          sVar7 = (short)((uVar8 * 0x20 - 0x180) / 0xff) + -0x17;
          *(short *)(plVar16 + 5) = (short)uVar15;
          if (0x7e < (uVar15 & 0xffff)) {
            uVar15 = 0x7f;
          }
          *(short *)((long)plVar16 + 0x2a) = sVar7;
          *(short *)((long)plVar16 + 0x2e) = sVar7;
          *(char *)((long)plVar16 + 0x25) = (char)uVar15;
joined_r0x00fb52ac:
        } while (lVar13 == 0);
        uVar8 = 0;
joined_r0x00fb5320:
        if ((param_2 != 0) && (uVar8 == 0)) {
          if ((*(ushort *)((long)plVar16 + 0x26) & 1) == 0) {
            lVar13 = *plVar16;
            uVar8 = *(uint *)(lVar13 + 0x2c);
            if (uVar8 == 0) {
              *(bool *)(lVar13 + 0x19) = *(char *)(*param_1 + 0x50) == '\x02';
              if (*(char *)(lVar13 + 0x14) == '\x01') {
                lVar18 = *(long *)(lVar13 + 0x118);
                if (lVar18 != 0) {
                  if ((*(char *)(lVar13 + 8) != '\0') &&
                     (pcVar17 = (char *)(lVar18 + 0x3f), *pcVar17 == '\0')) {
                    if ((*(byte *)(lVar13 + 0x15) < 4) || (*(byte *)(lVar13 + 0x15) == 5)) {
                      if (*(char *)(lVar13 + 0x11) != '\0') {
                        *(undefined1 *)(lVar13 + 0x15) = 4;
                        goto LAB_00fb53f4;
                      }
                      uVar8 = (**(code **)(**(long **)(lVar13 + 0x48) + 0x38))
                                        (*(long **)(lVar13 + 0x48),4);
                      if (uVar8 != 0) goto LAB_00fb55d0;
                      lVar18 = *(long *)(lVar13 + 0x118);
                      *(undefined1 *)(lVar13 + 0x15) = 4;
                      pcVar17 = (char *)(lVar18 + 0x3f);
                      if (*pcVar17 == '\0') goto LAB_00fb53f4;
                    }
                    else {
LAB_00fb53f4:
                      (**(code **)(**(long **)(lVar18 + 8) + 0x70))
                                (*(long **)(lVar18 + 8),*(short *)(lVar18 + 0x3c) + 3,1,5);
                      lVar18 = *(long *)(lVar13 + 0x118);
                    }
                    *pcVar17 = '\x01';
                  }
                  if (*(char *)(lVar18 + 0x42) != '\0') goto LAB_00fb5424;
                  if ((*(char *)(lVar18 + 0x3f) != '\0') ||
                     (uVar8 = (**(code **)(**(long **)(lVar18 + 8) + 0x70))
                                        (*(long **)(lVar18 + 8),0,1,10), uVar8 == 0)) {
                    *(undefined1 *)(lVar18 + 0x40) = 1;
                    plVar14 = (long *)**(undefined8 **)(lVar18 + 0x30);
                    if (((*(long *)(lVar18 + 0x48) == *plVar14 &&
                         *(long *)(lVar18 + 0x50) == plVar14[1]) &&
                        (*(long *)(lVar18 + 0x58) == plVar14[2] &&
                        *(long *)(lVar18 + 0x60) == plVar14[3])) &&
                        (*(long *)(lVar18 + 0x68) == plVar14[4] &&
                        *(long *)(lVar18 + 0x70) == plVar14[5])) goto LAB_00fb55a8;
                    if (*(char *)(lVar18 + 0x3f) == '\0') {
                      (**(code **)(**(long **)(lVar18 + 8) + 0x70))(*(long **)(lVar18 + 8),0,1,9);
                    }
                    uVar8 = 0x205;
                    *(undefined1 *)(lVar18 + 0x40) = 0;
                  }
                  goto LAB_00fb55d0;
                }
                bVar11 = *(byte *)(lVar13 + 0x15);
                if ((bVar11 < 6) && ((1 << (ulong)(bVar11 & 0x1f) & 0x23U) != 0)) {
                  if (*(char *)(lVar13 + 0x11) == '\0') {
                    uVar8 = (**(code **)(**(long **)(lVar13 + 0x48) + 0x38))
                                      (*(long **)(lVar13 + 0x48),2);
                    if (uVar8 != 0) goto LAB_00fb55d0;
                    if (*(char *)(lVar13 + 0x15) != '\x05') goto LAB_00fb5458;
                    bVar11 = 5;
                  }
                  else if (bVar11 != 5) {
LAB_00fb5458:
                    bVar11 = 2;
                    *(undefined1 *)(lVar13 + 0x15) = 2;
                  }
                }
                if (1 < param_2) {
                  do {
                    if ((3 < bVar11) && (bVar11 != 5)) break;
                    if (*(char *)(lVar13 + 0x11) != '\0') {
LAB_00fb55a0:
                      *(undefined1 *)(lVar13 + 0x15) = 4;
                      break;
                    }
                    uVar8 = (**(code **)(**(long **)(lVar13 + 0x48) + 0x38))
                                      (*(long **)(lVar13 + 0x48),4);
                    if (uVar8 != 5) {
                      if (uVar8 == 0) goto LAB_00fb55a0;
                      goto LAB_00fb55cc;
                    }
                    iVar9 = (**(code **)(lVar13 + 0xe0))(*(undefined8 *)(lVar13 + 0xe8));
                    if (iVar9 == 0) goto LAB_00fb5078;
                    bVar11 = *(byte *)(lVar13 + 0x15);
                  } while( true );
                }
LAB_00fb55a8:
                uVar2 = *(undefined4 *)(lVar13 + 0x1c);
                *(undefined8 *)(lVar13 + 0x60) = 0;
                *(undefined1 *)(lVar13 + 0x14) = 2;
                *(undefined4 *)(lVar13 + 0x24) = uVar2;
                *(undefined4 *)(lVar13 + 0x28) = uVar2;
                *(undefined4 *)(lVar13 + 0x20) = uVar2;
              }
              uVar8 = FUN_00fd3cd8(plVar16);
              goto LAB_00fb55cc;
            }
          }
          else {
LAB_00fb5424:
            uVar8 = 8;
          }
          goto LAB_00fb55d0;
        }
LAB_00fb55cc:
        if (uVar8 == 0) {
          if (((char)param_1[2] == '\0') &&
             (cVar3 = *(char *)((long)param_1 + 0x11), *(int *)(plVar16 + 7) = (int)plVar16[7] + 1,
             cVar3 != '\0')) {
            lVar13 = plVar16[0xe];
            *(undefined1 *)((long)param_1 + 0x3c) = 1;
            param_1[8] = lVar13;
            plVar16[0xe] = (long)(param_1 + 6);
          }
          bVar4 = *(byte *)((long)plVar16 + 0x24);
          bVar11 = 1;
          if (param_2 != 0) {
            bVar11 = 2;
          }
          *(byte *)(param_1 + 2) = bVar11;
          if (bVar4 < bVar11) {
            *(byte *)((long)plVar16 + 0x24) = bVar11;
          }
          if (param_2 == 0) goto LAB_00fb4ec4;
          lVar18 = plVar16[3];
          plVar16[0xf] = (long)param_1;
          lVar13 = *(long *)(lVar18 + 0x50);
          *(ushort *)((long)plVar16 + 0x26) =
               *(ushort *)((long)plVar16 + 0x26) & 0xffdf | (ushort)(1 < param_2) << 5;
          uVar8 = *(uint *)(lVar13 + 0x1c);
          uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
          if (*(uint *)((long)plVar16 + 0x3c) == (uVar8 >> 0x10 | uVar8 << 0x10)) goto LAB_00fb4ea0;
          uVar8 = FUN_00fb62e0(*(undefined8 *)(lVar18 + 0x68));
          if (uVar8 != 0) goto LAB_00fb4fbc;
          uVar8 = (*(uint *)((long)plVar16 + 0x3c) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)plVar16 + 0x3c) & 0xff00ff) << 8;
          *(uint *)(*(long *)(lVar18 + 0x50) + 0x1c) = uVar8 >> 0x10 | uVar8 << 0x10;
          goto LAB_00fb4ea0;
        }
        goto LAB_00fb55d0;
      }
      lVar13 = param_1[1];
      if ((*(long **)(lVar13 + 0x78) == param_1) || ((*(ushort *)(lVar13 + 0x26) >> 5 & 1) == 0)) {
        for (puVar12 = *(undefined8 **)(lVar13 + 0x70); puVar12 != (undefined8 *)0x0;
            puVar12 = (undefined8 *)puVar12[2]) {
          if ((((long *)*puVar12 != param_1) && (*(int *)(puVar12 + 1) == 1)) &&
             (*(char *)((long)puVar12 + 0xc) != '\x01')) goto LAB_00fb4fb8;
        }
        goto LAB_00fb4f54;
      }
    }
    else {
      if ((*(char *)((long)plVar16 + 0x24) != '\x02') && ((uVar5 >> 6 & 1) == 0)) {
        if (1 < param_2) {
          for (puVar12 = (undefined8 *)plVar16[0xe]; puVar12 != (undefined8 *)0x0;
              puVar12 = (undefined8 *)puVar12[2]) {
            plVar14 = (long *)*puVar12;
            if (plVar14 != param_1) goto LAB_00fb4f24;
          }
        }
        goto LAB_00fb4f2c;
      }
LAB_00fb4f20:
      plVar14 = (long *)plVar16[0xf];
LAB_00fb4f24:
      if (*plVar14 == 0) goto LAB_00fb4f2c;
    }
LAB_00fb4fb8:
    uVar8 = 0x106;
    goto LAB_00fb4fbc;
  }
LAB_00fb4ec4:
  uVar8 = 0;
LAB_00fb4fbc:
  if ((*(char *)((long)param_1 + 0x11) != '\0') &&
     (iVar9 = *(int *)((long)param_1 + 0x14) + -1, *(int *)((long)param_1 + 0x14) = iVar9,
     iVar9 == 0)) {
    FUN_00fd3ca0(param_1);
  }
  return uVar8;
LAB_00fb5078:
  uVar8 = 5;
LAB_00fb55d0:
  if ((*(char *)((long)plVar16 + 0x24) == '\0') && (plVar16[3] != 0)) {
    uVar10 = *(undefined8 *)(plVar16[3] + 0x68);
    plVar16[3] = 0;
    FUN_00fd35fc(uVar10);
  }
  if (((uVar8 & 0xff) != 5) || (*(char *)((long)plVar16 + 0x24) != '\0')) goto LAB_00fb4fbc;
  lVar13 = plVar16[1];
  if ((*(code **)(lVar13 + 0x2a8) == (code *)0x0) || (*(int *)(lVar13 + 0x2b8) < 0))
  goto LAB_00fb4fbc;
  iVar9 = (**(code **)(lVar13 + 0x2a8))(*(undefined8 *)(lVar13 + 0x2b0));
  if (iVar9 == 0) {
    *(undefined4 *)(lVar13 + 0x2b8) = 0xffffffff;
    goto LAB_00fb4fbc;
  }
  *(int *)(lVar13 + 0x2b8) = *(int *)(lVar13 + 0x2b8) + 1;
  if (plVar16[3] == 0) goto LAB_00fb50e0;
  goto joined_r0x00fb5320;
}

