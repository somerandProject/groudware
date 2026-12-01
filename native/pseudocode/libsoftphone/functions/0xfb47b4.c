// rea decompile_all
// name: FUN_00fb47b4
// address: 0xfb47b4
// body: available
// range: 0xfb47b4-0xfb4e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fb47b4(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  char cVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  uint uVar19;
  long local_68;
  
  if (*(long *)(param_1[4] + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  lVar11 = param_1[5];
  if ((*(char *)(lVar11 + 0x11) != '\0') &&
     (*(int *)(lVar11 + 0x14) = *(int *)(lVar11 + 0x14) + 1, *(char *)(lVar11 + 0x12) == '\0')) {
    FUN_00fd3bb8();
  }
  if ((*param_1 != 0) && (*(long *)(*param_1 + 0x18) != 0)) {
    (*DAT_0141bc60)();
  }
  uVar10 = *(uint *)(param_1 + 6);
  if ((6 < uVar10) || ((1 << (ulong)(uVar10 & 0x1f) & 0x61U) == 0)) goto LAB_00fb4da8;
  uVar16 = **(undefined8 **)(param_1[5] + 8);
  lVar11 = **(long **)(param_1[1] + 8);
  if ((*param_1 == 0) || (*(char *)((long)*(undefined8 **)(param_1[5] + 8) + 0x24) != '\x02')) {
    if (*(int *)((long)param_1 + 0x14) == 0) {
      uVar10 = FUN_00fb4e40(param_1[1],2);
      if (uVar10 != 0) goto LAB_00fb48b0;
      lVar15 = param_1[1];
      *(undefined4 *)((long)param_1 + 0x14) = 1;
      lVar14 = *(long *)(lVar15 + 8);
      cVar12 = '\0';
      if (*(char *)(lVar15 + 0x11) != '\0') {
        *(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) + 1;
        if (*(char *)(lVar15 + 0x12) == '\0') {
          FUN_00fd3bb8(lVar15);
          cVar12 = *(char *)(lVar15 + 0x11);
        }
        else {
          cVar12 = '\x01';
        }
      }
      uVar10 = *(uint *)(*(long *)(*(long *)(lVar14 + 0x18) + 0x50) + 0x28);
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      *(uint *)(param_1 + 2) = uVar10 >> 0x10 | uVar10 << 0x10;
      if ((cVar12 != '\0') &&
         (iVar4 = *(int *)(lVar15 + 0x14) + -1, *(int *)(lVar15 + 0x14) = iVar4, iVar4 == 0)) {
        FUN_00fd3ca0(lVar15);
      }
    }
    if (*(char *)(param_1[5] + 0x10) != '\0') {
      uVar10 = 0;
      goto LAB_00fb48b0;
    }
    uVar10 = FUN_00fb4e40(param_1[5],0);
    bVar6 = false;
  }
  else {
    uVar10 = 5;
LAB_00fb48b0:
    bVar6 = true;
  }
  iVar3 = *(int *)(*(long *)(param_1[5] + 8) + 0x30);
  lVar14 = (long)iVar3;
  iVar4 = (int)(*(long **)(param_1[1] + 8))[6];
  cVar12 = *(char *)(**(long **)(param_1[1] + 8) + 9);
  uVar19 = *(uint *)(*(long *)(param_1[5] + 8) + 0x3c);
  uVar9 = (uint)(iVar3 != iVar4) << 3;
  if (cVar12 != '\x05' || uVar10 != 0) {
    uVar9 = uVar10;
  }
  if (param_2 != 0) {
    uVar10 = *(uint *)(param_1 + 3);
    iVar1 = 1;
    do {
      iVar13 = iVar1;
      if ((uVar19 < uVar10) || (uVar9 != 0)) break;
      uVar9 = *(uint *)(*(long *)(param_1[5] + 8) + 0x30);
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = DAT_0141c028 / uVar9;
      }
      if (uVar10 == uVar5 + 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_00fb577c(uVar16,uVar10,&local_68,2);
        lVar15 = local_68;
        if (uVar9 == 0) {
          uVar9 = FUN_00fb5d30(param_1,uVar10,*(undefined8 *)(local_68 + 8),0);
          FUN_00fd35fc(lVar15);
        }
        uVar10 = *(uint *)(param_1 + 3);
      }
      uVar10 = uVar10 + 1;
      iVar1 = iVar13 + 1;
      *(uint *)(param_1 + 3) = uVar10;
    } while ((param_2 < 0) || (iVar13 < param_2));
  }
  if (uVar9 == 0x65) {
LAB_00fb49c0:
    if (uVar19 == 0) {
      lVar15 = param_1[1];
      if ((*(char *)(lVar15 + 0x11) != '\0') &&
         (*(int *)(lVar15 + 0x14) = *(int *)(lVar15 + 0x14) + 1, *(char *)(lVar15 + 0x12) == '\0'))
      {
        FUN_00fd3bb8(lVar15);
      }
      *(undefined4 *)(*(long *)(lVar15 + 8) + 0x3c) = 0;
      uVar9 = FUN_00fd3cd8();
      if ((*(char *)(lVar15 + 0x11) != '\0') &&
         (iVar1 = *(int *)(lVar15 + 0x14) + -1, *(int *)(lVar15 + 0x14) = iVar1, iVar1 == 0)) {
        FUN_00fd3ca0(lVar15);
      }
      uVar19 = 1;
      if ((uVar9 != 0x65) && (uVar9 != 0)) goto LAB_00fb4d78;
    }
    uVar9 = FUN_00fb5fac(param_1[1],1,(int)param_1[2] + 1);
    if (uVar9 == 0) {
      if (*param_1 != 0) {
        FUN_00fb6080();
      }
      if ((cVar12 != '\x05') || (uVar9 = FUN_00fb6214(param_1[1],2), uVar9 == 0)) {
        if (iVar3 < iVar4) {
          iVar1 = 0;
          if (iVar3 != 0) {
            iVar1 = iVar4 / iVar3;
          }
          plVar17 = *(long **)(lVar11 + 0x48);
          uVar10 = *(uint *)(*(long *)(param_1[1] + 8) + 0x30);
          uVar9 = 0;
          if (uVar10 != 0) {
            uVar9 = DAT_0141c028 / uVar10;
          }
          iVar13 = 0;
          if (iVar1 != 0) {
            iVar13 = (int)(uVar19 + iVar1 + -1) / iVar1;
          }
          uVar5 = *(uint *)(lVar11 + 0x1c);
          lVar15 = (int)uVar19 * lVar14;
          uVar19 = iVar13 - (uint)(iVar13 == uVar9 + 1);
          if (uVar5 < uVar19) {
LAB_00fb4c1c:
            uVar9 = FUN_00fb62f8(lVar11,0,1);
          }
          else {
            while( true ) {
              uVar9 = 0;
              if (uVar10 != 0) {
                uVar9 = DAT_0141c028 / uVar10;
              }
              if (uVar19 == uVar9 + 1) {
                uVar9 = 0;
              }
              else {
                uVar9 = FUN_00fb577c(lVar11,uVar19,&local_68,0);
                lVar2 = local_68;
                if (uVar9 == 0) {
                  if (*(uint *)(*(long *)(local_68 + 0x20) + 0xbc) <
                      *(uint *)(*(long *)(local_68 + 0x20) + 0xb8)) {
                    uVar9 = FUN_00fd4de0();
                  }
                  else {
                    uVar9 = FUN_00fd5378(local_68);
                  }
                  FUN_00fd35fc(lVar2);
                }
              }
              if ((uVar9 != 0) || (uVar19 = uVar19 + 1, uVar5 < uVar19)) break;
              uVar10 = *(uint *)(*(long *)(param_1[1] + 8) + 0x30);
            }
            if (uVar9 == 0) goto LAB_00fb4c1c;
          }
          lVar2 = (long)(int)(DAT_0141c028 + iVar4);
          if (lVar15 <= (int)(DAT_0141c028 + iVar4)) {
            lVar2 = lVar15;
          }
          bVar8 = uVar9 == 0;
          if ((uVar9 == 0) && (lVar18 = (long)(int)(DAT_0141c028 + iVar3), lVar18 < lVar2)) {
            do {
              iVar4 = 0;
              if (lVar14 != 0) {
                iVar4 = (int)(lVar18 / lVar14);
              }
              local_68 = 0;
              uVar9 = FUN_00fb577c(uVar16,iVar4 + 1,&local_68,0);
              lVar7 = local_68;
              if (uVar9 == 0) {
                uVar9 = (**(code **)(*plVar17 + 0x18))
                                  (plVar17,*(undefined8 *)(local_68 + 8),iVar3,lVar18);
              }
              else if (local_68 == 0) goto LAB_00fb4d78;
              FUN_00fd35fc(lVar7);
              lVar18 = lVar18 + lVar14;
              bVar8 = uVar9 == 0;
            } while (bVar8 && lVar18 < lVar2);
          }
          if ((((!bVar8) || (uVar9 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_68), uVar9 != 0))
              || ((lVar15 < local_68 &&
                  (uVar9 = (**(code **)(*plVar17 + 0x20))(plVar17,lVar15), uVar9 != 0)))) ||
             (uVar9 = FUN_00fb6734(lVar11,0), uVar9 != 0)) goto LAB_00fb4d78;
        }
        else {
          iVar1 = 0;
          if (iVar4 != 0) {
            iVar1 = iVar3 / iVar4;
          }
          *(uint *)(lVar11 + 0x1c) = iVar1 * uVar19;
          uVar9 = FUN_00fb62f8(lVar11,0,0);
          if (uVar9 != 0) goto LAB_00fb4d78;
        }
        uVar10 = FUN_00fb67a0(param_1[1],0);
        uVar9 = 0x65;
        if (uVar10 != 0) {
          uVar9 = uVar10;
        }
      }
    }
  }
  else if (uVar9 == 0) {
    *(uint *)((long)param_1 + 0x34) = (uVar19 - *(uint *)(param_1 + 3)) + 1;
    *(uint *)(param_1 + 7) = uVar19;
    if (uVar19 < *(uint *)(param_1 + 3)) goto LAB_00fb49c0;
    if (*(int *)((long)param_1 + 0x3c) == 0) {
      uVar9 = 0;
      lVar11 = **(long **)(param_1[5] + 8);
      param_1[8] = *(long *)(lVar11 + 0x70);
      *(long **)(lVar11 + 0x70) = param_1;
      *(undefined4 *)((long)param_1 + 0x3c) = 1;
    }
    else {
      uVar9 = 0;
    }
  }
LAB_00fb4d78:
  if (!bVar6) {
    FUN_00fb68fc(param_1[5],0);
    FUN_00fb67a0(param_1[5],0);
  }
  uVar10 = 7;
  if (uVar9 != 0xc0a) {
    uVar10 = uVar9;
  }
  *(uint *)(param_1 + 6) = uVar10;
LAB_00fb4da8:
  if ((*param_1 != 0) && (*(long *)(*param_1 + 0x18) != 0)) {
    (*DAT_0141bc70)();
  }
  lVar11 = param_1[5];
  if ((*(char *)(lVar11 + 0x11) != '\0') &&
     (iVar4 = *(int *)(lVar11 + 0x14) + -1, *(int *)(lVar11 + 0x14) = iVar4, iVar4 == 0)) {
    FUN_00fd3ca0();
  }
  if (*(long *)(param_1[4] + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
  return uVar10;
}

