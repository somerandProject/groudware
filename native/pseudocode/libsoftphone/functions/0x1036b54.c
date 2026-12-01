// rea decompile_all
// name: FUN_01036b54
// address: 0x1036b54
// body: available
// range: 0x1036b54-0x10372ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_01036b54(char *param_1,int *param_2,uint *param_3,long *param_4,long *param_5,
            undefined8 *param_6)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  void *__dest;
  undefined8 uVar10;
  long lVar11;
  undefined *__s2;
  int iVar12;
  ulong uVar13;
  code *pcVar14;
  int *piVar15;
  ulong uVar16;
  int iVar17;
  char *pcVar18;
  ulong uVar19;
  byte bVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
  ulong uVar24;
  bool bVar25;
  undefined **ppuVar26;
  uint uVar27;
  long lVar28;
  uint local_78;
  uint local_74;
  char *local_70;
  
  uVar27 = *param_3;
  if (param_2 == (int *)0x0) {
    uVar21 = 0;
  }
  else {
    uVar21 = 0xffffffff;
    piVar15 = param_2;
    do {
      iVar9 = *piVar15;
      uVar21 = uVar21 + 1;
      piVar15 = (int *)((long)piVar15 + 1);
    } while ((char)iVar9 != '\0');
    uVar21 = uVar21 & 0x3fffffff;
  }
  if (((uVar21 < 5) || ((uVar27 & 0x40) == 0 && DAT_0141bbe4 == 0)) ||
     (*param_2 != 0x656c6966 || (char)param_2[1] != ':')) {
    iVar9 = FUN_00faf2a8();
    if (iVar9 != 0) {
      return 7;
    }
    __dest = (void *)FUN_00fafe64(uVar21 + 2);
    if (__dest == (void *)0x0) {
      return 7;
    }
    memcpy(__dest,param_2,(ulong)uVar21);
    uVar27 = uVar27 & 0xffffffbf;
    *(undefined2 *)((long)__dest + (ulong)uVar21) = 0;
LAB_01036c34:
    iVar9 = FUN_00faf2a8();
    if (iVar9 == 0) {
      if (DAT_0141bbdc == 0) {
        lVar11 = 0;
LAB_01037204:
        bVar25 = true;
      }
      else {
        lVar11 = (*DAT_0141bc50)(2);
        if (lVar11 == 0) goto LAB_01037204;
        (*DAT_0141bc60)(lVar11);
        bVar25 = false;
      }
      lVar22 = DAT_0146b5c0;
      if (param_1 != (char *)0x0) {
        while ((lVar22 != 0 && (iVar9 = strcmp(param_1,*(char **)(lVar22 + 0x18)), iVar9 != 0))) {
          lVar22 = *(long *)(lVar22 + 0x10);
        }
      }
      if (!bVar25) {
        (*DAT_0141bc70)(lVar11);
      }
      *param_4 = lVar22;
      if (lVar22 != 0) {
        uVar23 = 0;
        goto LAB_01037250;
      }
    }
    else {
      *param_4 = 0;
    }
    uVar10 = FUN_00fb29d8("no such vfs: %s",param_1);
  }
  else {
    uVar24 = (ulong)(uVar21 + 2);
    uVar13 = (ulong)uVar21;
    if (uVar21 < 4) {
      uVar16 = 0;
LAB_01036d6c:
      lVar11 = uVar13 - uVar16;
      pcVar18 = (char *)((long)param_2 + uVar16);
      do {
        if (*pcVar18 == '&') {
          uVar24 = uVar24 + 1;
        }
        lVar11 = lVar11 + -1;
        pcVar18 = pcVar18 + 1;
      } while (lVar11 != 0);
    }
    else {
      lVar11 = 0;
      uVar16 = uVar13 & 0x3ffffffc;
      lVar22 = 0;
      lVar28 = 0;
      pcVar18 = (char *)((long)param_2 + 2);
      uVar19 = uVar16;
      do {
        pcVar2 = pcVar18 + -2;
        uVar19 = uVar19 - 4;
        cVar6 = *pcVar18;
        pcVar3 = pcVar18 + -1;
        pcVar1 = pcVar18 + 1;
        pcVar18 = pcVar18 + 4;
        uVar24 = uVar24 + ((ulong)-(uint)(*pcVar2 == '&') & 1);
        lVar11 = lVar11 + ((ulong)-(uint)(*pcVar3 == '&') & 1);
        lVar22 = lVar22 + ((ulong)-(uint)(cVar6 == '&') & 1);
        lVar28 = lVar28 + ((ulong)-(uint)(*pcVar1 == '&') & 1);
      } while (uVar19 != 0);
      uVar24 = lVar22 + uVar24 + lVar28 + lVar11;
      if (uVar16 != uVar13) goto LAB_01036d6c;
    }
    iVar9 = FUN_00faf2a8();
    if ((iVar9 != 0) || (__dest = (void *)FUN_00fafe64(uVar24), __dest == (void *)0x0)) {
      return 7;
    }
    uVar27 = uVar27 | 0x40;
    if ((*(char *)((long)param_2 + 5) != '/') || (*(char *)((long)param_2 + 6) != '/')) {
      uVar24 = 5;
LAB_01036e50:
      iVar17 = 0;
      iVar9 = 0;
      do {
        lVar11 = (long)iVar9;
        uVar24 = uVar24 & 0xffffffff;
LAB_01036e6c:
        uVar21 = (uint)uVar24;
        lVar22 = (long)(int)uVar21;
        bVar20 = *(byte *)((long)param_2 + lVar22);
        if ((bVar20 == 0) || (bVar20 == 0x23)) {
          if (iVar17 == 1) {
            iVar9 = iVar9 + 1;
            *(undefined1 *)((long)__dest + lVar11) = 0;
          }
          *(undefined2 *)((long)__dest + (long)iVar9) = 0;
          uVar24 = 0;
          do {
            uVar13 = uVar24;
            uVar24 = uVar13 + 1;
          } while (*(char *)((long)__dest + uVar13) != '\0');
          piVar15 = (int *)((long)__dest + (uVar13 & 0x3fffffff) + 1);
          cVar6 = (char)*piVar15;
          while( true ) {
            if (cVar6 == '\0') goto LAB_01036c34;
            ppuVar26 = &PTR_s_shared_013f16a0;
            lVar11 = 0;
            uVar24 = 1;
            do {
              uVar13 = uVar24;
              lVar22 = lVar11 + 1;
              lVar28 = lVar11 + 1;
              lVar11 = lVar22;
              uVar24 = (ulong)((int)uVar13 + 1);
            } while (*(char *)((long)piVar15 + lVar28) != '\0');
            uVar4 = (uint)lVar22 & 0x3fffffff;
            uVar13 = uVar13 & 0x3fffffff;
            pcVar18 = (char *)((long)piVar15 + (ulong)(uVar4 + 1));
            uVar21 = 0xffffffff;
            do {
              uVar13 = uVar13 + 1;
              uVar21 = uVar21 + 1;
            } while (*(char *)((long)piVar15 + uVar13) != '\0');
            uVar21 = uVar21 & 0x3fffffff;
            if (uVar4 == 5) break;
            if (uVar4 == 4) {
              if (*piVar15 == 0x65646f6d) {
                local_74 = uVar27 & 0x87;
                ppuVar26 = &PTR_DAT_013f16d0;
                local_78 = 0xffffff78;
                local_70 = "access";
                goto LAB_01037150;
              }
            }
            else if ((uVar4 == 3) &&
                    ((short)*piVar15 == 0x6676 && *(char *)((long)piVar15 + 2) == 's')) {
              param_1 = pcVar18;
            }
LAB_01037074:
            piVar15 = (int *)(pcVar18 + (ulong)uVar21 + 1);
            cVar6 = (char)*piVar15;
          }
          if (*piVar15 != 0x68636163 || (char)piVar15[1] != 'e') goto LAB_01037074;
          local_70 = "cache";
          local_78 = 0xfff9ffff;
          local_74 = 0x60000;
LAB_01037150:
          __s2 = *ppuVar26;
          if (__s2 == (undefined *)0x0) {
LAB_0103727c:
            uVar10 = FUN_00fb29d8("no such %s mode: %s",local_70,pcVar18);
            uVar23 = 1;
          }
          else {
            uVar24 = 0;
            while( true ) {
              lVar11 = 0;
              do {
                lVar22 = lVar11;
                lVar11 = lVar22 + 1;
              } while (__s2[lVar22] != '\0');
              if ((uVar21 == ((uint)lVar22 & 0x3fffffff)) &&
                 (iVar9 = memcmp(pcVar18,__s2,(ulong)uVar21), iVar9 == 0)) break;
              uVar24 = uVar24 + 1;
              __s2 = ppuVar26[uVar24 * 2];
              if (__s2 == (undefined *)0x0) goto LAB_0103727c;
            }
            uVar4 = *(uint *)(ppuVar26 + (uVar24 & 0xffffffff) * 2 + 1);
            if (uVar4 == 0) goto LAB_0103727c;
            if ((int)(uVar4 & 0xffffff7f) <= (int)local_74) {
              uVar27 = uVar4 | local_78 & uVar27;
              goto LAB_01037074;
            }
            uVar10 = FUN_00fb29d8("%s mode not allowed: %s",local_70,pcVar18);
            uVar23 = 3;
          }
          goto LAB_01036c54;
        }
        uVar24 = lVar22 + 1;
        iVar12 = iVar9;
        if (((bVar20 == 0x25) &&
            (bVar7 = *(byte *)((long)param_2 + uVar24), ((byte)(&DAT_002feeb6)[bVar7] >> 3 & 1) != 0
            )) && (bVar5 = *(byte *)((long)param_2 + lVar22 + 2),
                  ((byte)(&DAT_002feeb6)[bVar5] >> 3 & 1) != 0)) {
          bVar20 = bVar7 >> 6 & 1;
          bVar8 = bVar5 >> 6 & 1;
          uVar24 = (ulong)(uVar21 + 3);
          bVar5 = (bVar8 | bVar8 << 3) + bVar5 & 0xf;
          bVar7 = ((bVar20 | bVar20 << 3) + bVar7) * '\x10';
          bVar20 = bVar5 | bVar7;
          if (!(bVar5 != 0 || bVar7 != 0)) goto code_r0x01036ed4;
          goto LAB_01036f90;
        }
        if (iVar17 != 1) {
          if (((iVar17 != 0) || (bVar20 != 0x3f)) && ((iVar17 != 2 || (bVar20 != 0x26))))
          goto LAB_01036f90;
          bVar20 = 0;
          goto LAB_01036fc0;
        }
        if ((bVar20 == 0x3d) || (bVar20 == 0x26)) {
          if (*(char *)((long)__dest + lVar11 + -1) != '\0') {
            if (bVar20 == 0x26) {
              bVar20 = 0;
              iVar17 = 1;
              *(undefined1 *)((long)__dest + lVar11) = 0;
              iVar12 = iVar9 + 1;
            }
            else {
              bVar20 = 0;
              iVar17 = 2;
            }
            goto LAB_01036f90;
          }
          pcVar18 = (char *)((long)param_2 + (long)(int)uVar24);
          while( true ) {
            uVar21 = uVar21 + 1;
            uVar24 = (ulong)uVar21;
            iVar17 = 1;
            if ((*pcVar18 == '\0') || (*pcVar18 == '#')) goto LAB_01036e6c;
            if (pcVar18[-1] == '&') break;
            pcVar18 = pcVar18 + 1;
          }
          iVar17 = 1;
          goto LAB_01036e6c;
        }
LAB_01036fc0:
        iVar17 = 1;
LAB_01036f90:
        iVar9 = iVar12 + 1;
        *(byte *)((long)__dest + (long)iVar12) = bVar20;
      } while( true );
    }
    lVar11 = 0;
    cVar6 = *(char *)((long)param_2 + 7);
    while ((cVar6 != '\0' && (cVar6 != '/'))) {
      lVar11 = lVar11 + 1;
      cVar6 = ((char *)((long)param_2 + 7))[lVar11];
    }
    uVar24 = lVar11 + 7;
    if ((int)uVar24 == 0x10) {
      if (*(long *)((long)param_2 + 7) == 0x736f686c61636f6c &&
          *(char *)((long)param_2 + 0xf) == 't') {
        uVar24 = 0x10;
        goto LAB_01036e50;
      }
    }
    else if ((int)uVar24 == 7) goto LAB_01036e50;
    uVar10 = FUN_00fb29d8("invalid uri authority: %.*s",lVar11,(long)param_2 + 7);
  }
  uVar23 = 1;
LAB_01036c54:
  *param_6 = uVar10;
  if (DAT_0141bbd8 == 0) {
    pcVar14 = DAT_0141bc08;
LAB_01036e40:
    (*pcVar14)(__dest);
  }
  else {
    if (DAT_0146b5c8 != (void *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar9 = (*DAT_0141bc18)(__dest);
    DAT_0146b520 = DAT_0146b520 - iVar9;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(__dest);
    if (DAT_0146b5c8 != (void *)0x0) {
      __dest = DAT_0146b5c8;
      pcVar14 = DAT_0141bc70;
      goto LAB_01036e40;
    }
  }
  __dest = (void *)0x0;
LAB_01037250:
  *param_3 = uVar27;
  *param_5 = (long)__dest;
  return uVar23;
code_r0x01036ed4:
  for (pcVar18 = (char *)((long)param_2 + (long)(int)(uVar21 + 3));
      ((cVar6 = *pcVar18, cVar6 != '\0' && (cVar6 != '#')) && ((iVar17 != 0 || (cVar6 != '?'))));
      pcVar18 = pcVar18 + 1) {
    if (iVar17 == 1) {
      if ((cVar6 == '&') || (cVar6 == '=')) break;
    }
    else if ((iVar17 == 2) && (cVar6 == '&')) break;
    uVar24 = (ulong)((int)uVar24 + 1);
  }
  goto LAB_01036e6c;
}

