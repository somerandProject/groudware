// rea decompile_all
// name: FUN_00d7ace0
// address: 0xd7ace0
// body: available
// range: 0xd7ace0-0xd7b307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd7b304 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d7ace0(long *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 *puVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  undefined2 *puVar20;
  undefined8 *puVar21;
  short *psVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  void *__s;
  undefined8 *puVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined8 uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 auVar44 [16];
  char *local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  int local_68 [2];
  
  puVar11 = (undefined8 *)FUN_00d7ccac(param_1[3],param_1 + 9);
  lVar26 = *param_1;
  local_68[0] = pthread_mutex_lock((pthread_mutex_t *)(lVar26 + 0x5d0));
  local_88 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_80 = 0x17600000043;
  if (local_68[0] != 0) {
    auVar44 = FUN_009e9458(local_68);
    local_70 = 0x31;
    local_78 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar44._0_8_,auVar44._8_8_,&local_78,&local_88);
  }
  *(int *)(lVar26 + 0x6bc) = *(int *)(lVar26 + 0x6bc) + 1;
  if (puVar11 != (undefined8 *)0x0) {
    *(int *)(lVar26 + 0x6c0) = *(int *)(lVar26 + 0x6c0) + 1;
  }
                    /* try { // try from 00d7ad60 to 00d7ad67 has its CatchHandler @ 00d7b308 */
  pthread_mutex_unlock((pthread_mutex_t *)(lVar26 + 0x5d0));
  if (puVar11 == (undefined8 *)0x0) {
LAB_00d7ad98:
    puVar24 = (undefined8 *)FUN_00d7d0d0(param_1[3],param_1 + 9);
    if (puVar24 == (undefined8 *)0x0) {
      return 0;
    }
    uVar12 = (**(code **)(*(long *)param_1[2] + 0x28))
                       ((long *)param_1[2],*puVar24,*(undefined4 *)(puVar24 + 1));
    if ((int)uVar12 == 0) {
      return uVar12;
    }
    puVar11 = (undefined8 *)0x0;
    bVar9 = true;
    *(int *)(param_1 + 7) = (int)uVar12;
  }
  else {
    uVar12 = (**(code **)(*(long *)param_1[2] + 0x10))
                       ((long *)param_1[2],*puVar11,*(undefined4 *)(puVar11 + 1));
    *(int *)(param_1 + 7) = (int)uVar12;
    if ((int)uVar12 == 0) goto LAB_00d7ad98;
    bVar9 = false;
    puVar24 = (undefined8 *)0x0;
  }
  iVar17 = (int)param_1[0x2b];
  uVar10 = (uint)uVar12;
  if (iVar17 < (int)uVar10) {
    uVar2 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar10 < 1) {
      pvVar13 = (void *)0x0;
    }
    else {
      pvVar13 = operator_new__((ulong)(uVar2 << 1));
    }
    __s = (void *)param_1[0x2c];
    *(uint *)(param_1 + 0x2b) = uVar2;
    param_1[0x2c] = (long)pvVar13;
    if (iVar17 != 0) {
      memset(__s,0,(long)iVar17 << 1);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  plVar14 = (long *)param_1[2];
  if (bVar9) {
    uVar15 = (**(code **)(*plVar14 + 0x30))
                       (plVar14,param_1[0x2c],*puVar24,*(undefined4 *)(puVar24 + 1));
    if ((uVar15 & 1) == 0) {
      return 0;
    }
  }
  else {
    (**(code **)(*plVar14 + 0x18))(plVar14,param_1[0x2c],*puVar11,*(undefined4 *)(puVar11 + 1));
  }
  iVar6 = (int)param_1[7];
  lVar26 = (long)iVar6;
  iVar17 = 0;
  puVar25 = (undefined8 *)param_1[0x2c];
  do {
    if (lVar26 == 0) goto LAB_00d7aeb0;
    lVar1 = lVar26 * 2;
    lVar26 = lVar26 + -1;
    iVar17 = iVar17 + 1;
    sVar4 = *(short *)((long)puVar25 + lVar1 + -2);
    uVar10 = -(int)sVar4;
    if (-1 < sVar4) {
      uVar10 = (uint)sVar4;
    }
  } while ((uVar10 & 0xffff) < 0x191);
  if (iVar17 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    goto LAB_00d7b238;
  }
LAB_00d7aeb0:
  *(int *)(param_1 + 8) = (int)param_1[8] + 1;
  if ((int)param_1[9] == 4) {
    iVar17 = iVar6;
    if (iVar6 < 0) {
      iVar17 = iVar6 + 1;
    }
    uVar5 = iVar6 * 2;
    uVar10 = iVar17 >> 1;
    uVar2 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    uVar3 = uVar10;
    if (*(char *)((long)param_1 + 0x45) != '\0') {
      uVar3 = 0;
    }
    uVar15 = (ulong)uVar3;
    if (iVar6 < 1) {
      puVar16 = (undefined8 *)0x0;
    }
    else {
      puVar16 = operator_new__((ulong)(uVar2 << 1));
    }
    if (0 < (int)uVar3) {
      iVar17 = 0x8000;
      uVar8 = 0;
      if (uVar10 != 0) {
        uVar8 = 0x8000 / uVar10;
      }
      if (uVar3 < 8) {
        uVar18 = 0;
      }
      else if ((puVar16 < (undefined8 *)((long)puVar25 + uVar15 * 2)) &&
              (puVar25 < (undefined8 *)((long)puVar16 + uVar15 * 2))) {
        uVar18 = 0;
        iVar17 = 0x8000;
      }
      else {
        uVar18 = uVar15 & 0xfffffff8;
        iVar6 = uVar8 * -8;
        iVar31 = uVar8 * -4 + 0x8000;
        iVar32 = uVar8 * -5 + 0x8000;
        iVar33 = uVar8 * -6 + 0x8000;
        iVar34 = uVar8 * -7 + 0x8000;
        iVar17 = 0x8000 - uVar8 * (int)uVar18;
        iVar27 = 0x8000;
        iVar28 = 0x8000 - uVar8;
        iVar29 = uVar8 * -2 + 0x8000;
        iVar30 = uVar8 * -3 + 0x8000;
        uVar19 = uVar18;
        puVar21 = puVar16;
        puVar23 = puVar25;
        do {
          uVar38 = puVar23[1];
          uVar12 = *puVar23;
          uVar19 = uVar19 - 8;
          iVar40 = iVar27 * (short)uVar12;
          iVar41 = iVar28 * (short)((ulong)uVar12 >> 0x10);
          iVar42 = iVar29 * (short)((ulong)uVar12 >> 0x20);
          iVar43 = iVar30 * (short)((ulong)uVar12 >> 0x30);
          iVar35 = iVar31 * (short)uVar38;
          iVar36 = iVar32 * (short)((ulong)uVar38 >> 0x10);
          iVar37 = iVar33 * (short)((ulong)uVar38 >> 0x20);
          iVar39 = iVar34 * (short)((ulong)uVar38 >> 0x30);
          iVar27 = iVar27 + iVar6;
          iVar28 = iVar28 + iVar6;
          iVar29 = iVar29 + iVar6;
          iVar30 = iVar30 + iVar6;
          iVar31 = iVar31 + iVar6;
          iVar32 = iVar32 + iVar6;
          iVar33 = iVar33 + iVar6;
          iVar34 = iVar34 + iVar6;
          puVar21[1] = CONCAT26((short)(iVar39 + (-(uint)(iVar39 < 0) >> 0x11) >> 0xf),
                                CONCAT24((short)(iVar37 + (-(uint)(iVar37 < 0) >> 0x11) >> 0xf),
                                         CONCAT22((short)(iVar36 + (-(uint)(iVar36 < 0) >> 0x11) >>
                                                         0xf),
                                                  (short)(iVar35 + (-(uint)(iVar35 < 0) >> 0x11) >>
                                                         0xf))));
          *puVar21 = CONCAT26((short)(iVar43 + (-(uint)(iVar43 < 0) >> 0x11) >> 0xf),
                              CONCAT24((short)(iVar42 + (-(uint)(iVar42 < 0) >> 0x11) >> 0xf),
                                       CONCAT22((short)(iVar41 + (-(uint)(iVar41 < 0) >> 0x11) >>
                                                       0xf),
                                                (short)(iVar40 + (-(uint)(iVar40 < 0) >> 0x11) >>
                                                       0xf))));
          puVar21 = puVar21 + 2;
          puVar23 = puVar23 + 2;
        } while (uVar19 != 0);
        if (uVar18 == uVar15) goto LAB_00d7b020;
      }
      lVar26 = uVar15 - uVar18;
      puVar20 = (undefined2 *)((long)puVar16 + uVar18 * 2);
      psVar22 = (short *)((long)puVar25 + uVar18 * 2);
      do {
        uVar7 = iVar17 * *psVar22;
        iVar17 = iVar17 - uVar8;
        uVar10 = uVar7 + 0x7fff;
        if (-1 < (int)uVar7) {
          uVar10 = uVar7;
        }
        lVar26 = lVar26 + -1;
        *puVar20 = (short)(uVar10 >> 0xf);
        puVar20 = puVar20 + 1;
        psVar22 = psVar22 + 1;
      } while (lVar26 != 0);
    }
LAB_00d7b020:
    memset((void *)((long)puVar16 + (long)(int)uVar3 * 2),0,(long)(int)((uVar5 - uVar3) * 2));
    lVar26 = param_1[0x2b];
    *(uint *)(param_1 + 0x2b) = uVar2;
    param_1[0x2c] = (long)puVar16;
    *(uint *)(param_1 + 7) = uVar5;
    *(undefined1 *)((long)param_1 + 0x44) = 1;
    if ((int)lVar26 != 0) {
      memset(puVar25,0,(long)(int)lVar26 << 1);
    }
    if (puVar25 != (undefined8 *)0x0) {
      operator_delete__(puVar25);
    }
  }
  if (((int)param_1[9] != 3) || ((int)param_1[8] < 3)) goto LAB_00d7b238;
  iVar6 = (int)param_1[7];
  puVar25 = (undefined8 *)param_1[0x2c];
  iVar17 = iVar6 + 3;
  if (-1 < iVar6) {
    iVar17 = iVar6;
  }
  uVar10 = iVar17 >> 2;
  uVar2 = uVar10;
  if (*(char *)((long)param_1 + 0x45) != '\0') {
    uVar2 = 0;
  }
  uVar15 = (ulong)uVar2;
  uVar3 = uVar10 & (iVar17 >> 0x1f ^ 0xffffffffU);
  if (iVar6 < 4) {
    puVar16 = (undefined8 *)0x0;
  }
  else {
    puVar16 = operator_new__((ulong)(uVar3 << 1));
  }
  if (0 < (int)uVar2) {
    iVar17 = 0x8000;
    uVar5 = 0;
    if (uVar10 != 0) {
      uVar5 = 0x8000 / uVar10;
    }
    if (uVar2 < 8) {
      uVar18 = 0;
    }
    else if ((puVar16 < (undefined8 *)((long)puVar25 + uVar15 * 2)) &&
            (puVar25 < (undefined8 *)((long)puVar16 + uVar15 * 2))) {
      uVar18 = 0;
      iVar17 = 0x8000;
    }
    else {
      uVar18 = uVar15 & 0xfffffff8;
      iVar6 = uVar5 * -8;
      iVar31 = uVar5 * -4 + 0x8000;
      iVar32 = uVar5 * -5 + 0x8000;
      iVar33 = uVar5 * -6 + 0x8000;
      iVar34 = uVar5 * -7 + 0x8000;
      iVar17 = 0x8000 - uVar5 * (int)uVar18;
      iVar27 = 0x8000;
      iVar28 = 0x8000 - uVar5;
      iVar29 = uVar5 * -2 + 0x8000;
      iVar30 = uVar5 * -3 + 0x8000;
      uVar19 = uVar18;
      puVar21 = puVar16;
      puVar23 = puVar25;
      do {
        uVar38 = puVar23[1];
        uVar12 = *puVar23;
        uVar19 = uVar19 - 8;
        iVar40 = iVar27 * (short)uVar12;
        iVar41 = iVar28 * (short)((ulong)uVar12 >> 0x10);
        iVar42 = iVar29 * (short)((ulong)uVar12 >> 0x20);
        iVar43 = iVar30 * (short)((ulong)uVar12 >> 0x30);
        iVar35 = iVar31 * (short)uVar38;
        iVar36 = iVar32 * (short)((ulong)uVar38 >> 0x10);
        iVar37 = iVar33 * (short)((ulong)uVar38 >> 0x20);
        iVar39 = iVar34 * (short)((ulong)uVar38 >> 0x30);
        iVar27 = iVar27 + iVar6;
        iVar28 = iVar28 + iVar6;
        iVar29 = iVar29 + iVar6;
        iVar30 = iVar30 + iVar6;
        iVar31 = iVar31 + iVar6;
        iVar32 = iVar32 + iVar6;
        iVar33 = iVar33 + iVar6;
        iVar34 = iVar34 + iVar6;
        puVar21[1] = CONCAT26((short)(iVar39 + (-(uint)(iVar39 < 0) >> 0x11) >> 0xf),
                              CONCAT24((short)(iVar37 + (-(uint)(iVar37 < 0) >> 0x11) >> 0xf),
                                       CONCAT22((short)(iVar36 + (-(uint)(iVar36 < 0) >> 0x11) >>
                                                       0xf),
                                                (short)(iVar35 + (-(uint)(iVar35 < 0) >> 0x11) >>
                                                       0xf))));
        *puVar21 = CONCAT26((short)(iVar43 + (-(uint)(iVar43 < 0) >> 0x11) >> 0xf),
                            CONCAT24((short)(iVar42 + (-(uint)(iVar42 < 0) >> 0x11) >> 0xf),
                                     CONCAT22((short)(iVar41 + (-(uint)(iVar41 < 0) >> 0x11) >> 0xf)
                                              ,(short)(iVar40 + (-(uint)(iVar40 < 0) >> 0x11) >> 0xf
                                                      ))));
        puVar21 = puVar21 + 2;
        puVar23 = puVar23 + 2;
      } while (uVar19 != 0);
      if (uVar18 == uVar15) goto LAB_00d7b1e8;
    }
    lVar26 = uVar15 - uVar18;
    puVar20 = (undefined2 *)((long)puVar16 + uVar18 * 2);
    psVar22 = (short *)((long)puVar25 + uVar18 * 2);
    do {
      uVar7 = iVar17 * *psVar22;
      iVar17 = iVar17 - uVar5;
      uVar8 = uVar7 + 0x7fff;
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
      }
      lVar26 = lVar26 + -1;
      *puVar20 = (short)(uVar8 >> 0xf);
      puVar20 = puVar20 + 1;
      psVar22 = psVar22 + 1;
    } while (lVar26 != 0);
  }
LAB_00d7b1e8:
  memset((void *)((long)puVar16 + (long)(int)uVar2 * 2),0,(long)(int)((uVar10 - uVar2) * 2));
  lVar26 = param_1[0x2b];
  *(uint *)(param_1 + 0x2b) = uVar3;
  param_1[0x2c] = (long)puVar16;
  *(uint *)(param_1 + 7) = uVar10;
  *(undefined1 *)((long)param_1 + 0x44) = 1;
  if ((int)lVar26 != 0) {
    memset(puVar25,0,(long)(int)lVar26 << 1);
  }
  if (puVar25 != (undefined8 *)0x0) {
    operator_delete__(puVar25);
  }
LAB_00d7b238:
  *(int *)((long)param_1 + 0x16c) = (int)param_1[7];
  *(undefined1 *)(param_1 + 0x2e) = 1;
  if (bVar9) {
    FUN_012204c8(param_1 + 0x2f,puVar24[2]);
    iVar17 = *(int *)(puVar24 + 3);
    *(int *)(param_1 + 0x30) = iVar17;
    if ((char)param_1[0x2e] != '\0') {
      iVar6 = (int)param_1[1];
      uVar10 = 0;
      if (*(uint *)((long)param_1 + 0xc) != 0) {
        uVar10 = (uint)(iVar6 * (int)param_1[7]) / *(uint *)((long)param_1 + 0xc);
      }
      uVar15 = 0;
      if ((long)iVar6 != 0) {
        uVar15 = ((ulong)uVar10 << 0x20) / (ulong)(long)iVar6;
      }
      *(uint *)(param_1 + 0x30) = iVar17 - uVar10;
      param_1[0x2f] = param_1[0x2f] - uVar15;
    }
  }
  else {
    FUN_012204c8(param_1 + 0x2f,puVar11[2]);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(puVar11 + 3);
  }
  return 1;
}

