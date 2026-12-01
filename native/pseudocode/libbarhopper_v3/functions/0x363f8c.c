// rea decompile_all
// name: FUN_00363f8c
// address: 0x363f8c
// body: available
// range: 0x363f8c-0x364653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x364650 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00363f8c(int *param_1,long param_2,int *param_3,long param_4,uint *param_5,void *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  undefined8 *puVar15;
  long lVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  uint *puVar20;
  ulong uVar21;
  long lVar22;
  int *piVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  size_t __n;
  ulong uVar27;
  int *piVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar34;
  undefined8 uVar33;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar39;
  undefined8 uVar38;
  int iVar40;
  int iVar42;
  int iVar43;
  int iVar44;
  undefined8 uVar41;
  int *local_78;
  int *local_70;
  int *local_68;
  
  iVar32 = *param_1;
  piVar23 = *(int **)(param_1 + 2);
  uVar31 = iVar32 - 1;
  piVar28 = piVar23;
  if (iVar32 < 6) {
    piVar28 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)piVar28 +
                   (-(ulong)(uVar31 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar31 << 2));
  lVar29 = (long)(int)uVar3;
  iVar34 = *param_3;
  lVar18 = (long)(int)uVar31;
  if (iVar32 < 2) {
    uVar31 = 1;
  }
  else {
    uVar21 = (ulong)uVar31;
    if (iVar32 < 6) {
      if (uVar31 < 8) {
        uVar24 = 0;
        uVar31 = 1;
      }
      else {
        uVar24 = uVar21 & 0xfffffff8;
        piVar28 = param_1 + 6;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar44 = 1;
        iVar43 = 1;
        iVar42 = 1;
        uVar27 = uVar24;
        do {
          piVar23 = piVar28 + -4;
          piVar14 = piVar28 + -2;
          piVar2 = piVar28 + 2;
          uVar33 = *(undefined8 *)piVar28;
          uVar27 = uVar27 - 8;
          piVar28 = piVar28 + 8;
          iVar35 = (int)*(undefined8 *)piVar23 * iVar35;
          iVar36 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) * iVar36;
          iVar37 = (int)*(undefined8 *)piVar14 * iVar37;
          iVar39 = (int)((ulong)*(undefined8 *)piVar14 >> 0x20) * iVar39;
          iVar40 = (int)uVar33 * iVar40;
          iVar44 = (int)((ulong)uVar33 >> 0x20) * iVar44;
          iVar43 = (int)*(undefined8 *)piVar2 * iVar43;
          iVar42 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar42;
        } while (uVar27 != 0);
        uVar31 = iVar40 * iVar35 * iVar43 * iVar37 * iVar44 * iVar36 * iVar42 * iVar39;
        if (uVar24 == uVar21) goto LAB_003640f0;
      }
      lVar22 = uVar21 - uVar24;
      piVar28 = param_1 + uVar24 + 2;
      do {
        lVar22 = lVar22 + -1;
        uVar31 = *piVar28 * uVar31;
        piVar28 = piVar28 + 1;
      } while (lVar22 != 0);
    }
    else {
      if (uVar31 < 8) {
        uVar24 = 0;
        uVar31 = 1;
      }
      else {
        uVar24 = uVar21 & 0xfffffff8;
        piVar28 = piVar23 + 4;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar39 = 1;
        iVar40 = 1;
        iVar44 = 1;
        iVar43 = 1;
        iVar42 = 1;
        uVar27 = uVar24;
        do {
          piVar14 = piVar28 + -4;
          piVar2 = piVar28 + -2;
          piVar7 = piVar28 + 2;
          uVar33 = *(undefined8 *)piVar28;
          uVar27 = uVar27 - 8;
          piVar28 = piVar28 + 8;
          iVar35 = (int)*(undefined8 *)piVar14 * iVar35;
          iVar36 = (int)((ulong)*(undefined8 *)piVar14 >> 0x20) * iVar36;
          iVar37 = (int)*(undefined8 *)piVar2 * iVar37;
          iVar39 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar39;
          iVar40 = (int)uVar33 * iVar40;
          iVar44 = (int)((ulong)uVar33 >> 0x20) * iVar44;
          iVar43 = (int)*(undefined8 *)piVar7 * iVar43;
          iVar42 = (int)((ulong)*(undefined8 *)piVar7 >> 0x20) * iVar42;
        } while (uVar27 != 0);
        uVar31 = iVar40 * iVar35 * iVar43 * iVar37 * iVar44 * iVar36 * iVar42 * iVar39;
        if (uVar24 == uVar21) goto LAB_003640f0;
      }
      lVar22 = uVar21 - uVar24;
      piVar28 = piVar23 + uVar24;
      do {
        lVar22 = lVar22 + -1;
        uVar31 = *piVar28 * uVar31;
        piVar28 = piVar28 + 1;
      } while (lVar22 != 0);
    }
  }
LAB_003640f0:
  uVar4 = iVar34 - iVar32;
  uVar21 = (ulong)uVar3;
  if (iVar34 < iVar32) {
    uVar24 = 1;
  }
  else {
    uVar27 = (ulong)uVar4 + 1;
    if (iVar34 < 6) {
      if (uVar4 < 7) {
        uVar24 = 1;
        lVar22 = lVar18;
      }
      else {
        uVar26 = uVar27 & 0x1fffffff8;
        iVar32 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        lVar22 = uVar26 + lVar18;
        piVar28 = param_3 + lVar18 + 6;
        iVar39 = 1;
        iVar40 = 1;
        iVar44 = 1;
        iVar43 = 1;
        uVar24 = uVar26;
        do {
          piVar23 = piVar28 + -4;
          piVar14 = piVar28 + -2;
          piVar2 = piVar28 + 2;
          uVar33 = *(undefined8 *)piVar28;
          uVar24 = uVar24 - 8;
          piVar28 = piVar28 + 8;
          iVar32 = (int)*(undefined8 *)piVar23 * iVar32;
          iVar35 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) * iVar35;
          iVar36 = (int)*(undefined8 *)piVar14 * iVar36;
          iVar37 = (int)((ulong)*(undefined8 *)piVar14 >> 0x20) * iVar37;
          iVar39 = (int)uVar33 * iVar39;
          iVar40 = (int)((ulong)uVar33 >> 0x20) * iVar40;
          iVar44 = (int)*(undefined8 *)piVar2 * iVar44;
          iVar43 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar43;
        } while (uVar24 != 0);
        uVar24 = (ulong)(uint)(iVar39 * iVar32 * iVar44 * iVar36 * iVar40 * iVar35 * iVar43 * iVar37
                              );
        if (uVar27 == uVar26) goto LAB_0036420c;
      }
      iVar34 = iVar34 - (int)lVar22;
      piVar28 = param_3 + lVar22 + 2;
      do {
        iVar34 = iVar34 + -1;
        uVar24 = (ulong)(uint)(*piVar28 * (int)uVar24);
        piVar28 = piVar28 + 1;
      } while (iVar34 != 0);
    }
    else {
      if (uVar4 < 7) {
        uVar24 = 1;
      }
      else {
        uVar26 = uVar27 & 0x1fffffff8;
        lVar22 = lVar18 * 4;
        iVar32 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        lVar18 = uVar26 + lVar18;
        puVar25 = (undefined8 *)(*(long *)(param_3 + 2) + lVar22 + 0x10);
        iVar39 = 1;
        iVar40 = 1;
        iVar44 = 1;
        iVar43 = 1;
        uVar24 = uVar26;
        do {
          puVar10 = puVar25 + -2;
          puVar11 = puVar25 + -1;
          puVar15 = puVar25 + 1;
          uVar33 = *puVar25;
          uVar24 = uVar24 - 8;
          puVar25 = puVar25 + 4;
          iVar32 = (int)*puVar10 * iVar32;
          iVar35 = (int)((ulong)*puVar10 >> 0x20) * iVar35;
          iVar36 = (int)*puVar11 * iVar36;
          iVar37 = (int)((ulong)*puVar11 >> 0x20) * iVar37;
          iVar39 = (int)uVar33 * iVar39;
          iVar40 = (int)((ulong)uVar33 >> 0x20) * iVar40;
          iVar44 = (int)*puVar15 * iVar44;
          iVar43 = (int)((ulong)*puVar15 >> 0x20) * iVar43;
        } while (uVar24 != 0);
        uVar24 = (ulong)(uint)(iVar39 * iVar32 * iVar44 * iVar36 * iVar40 * iVar35 * iVar43 * iVar37
                              );
        if (uVar27 == uVar26) goto LAB_0036420c;
      }
      iVar34 = iVar34 - (int)lVar18;
      piVar28 = (int *)(*(long *)(param_3 + 2) + lVar18 * 4);
      do {
        iVar34 = iVar34 + -1;
        uVar24 = (ulong)(uint)(*piVar28 * (int)uVar24);
        piVar28 = piVar28 + 1;
      } while (iVar34 != 0);
    }
  }
LAB_0036420c:
  uVar4 = *param_5;
  uVar27 = (ulong)uVar4;
  uVar30 = (uint)uVar24;
  if ((int)uVar4 < 6) {
    if ((int)uVar4 < 1) {
      uVar26 = 1;
      goto joined_r0x0036451c;
    }
    puVar17 = param_5 + 2;
  }
  else {
    puVar17 = *(uint **)(param_5 + 2);
  }
  if (uVar4 < 8) {
    uVar19 = 0;
    uVar26 = 1;
  }
  else {
    uVar19 = uVar27 & 0xfffffff8;
    puVar20 = puVar17 + 4;
    iVar32 = 1;
    iVar34 = 1;
    iVar35 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar39 = 1;
    iVar40 = 1;
    iVar44 = 1;
    uVar26 = uVar19;
    do {
      puVar1 = puVar20 + -4;
      puVar5 = puVar20 + -2;
      puVar8 = puVar20 + 2;
      uVar33 = *(undefined8 *)puVar20;
      uVar26 = uVar26 - 8;
      puVar20 = puVar20 + 8;
      iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
      iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
      iVar35 = (int)*(undefined8 *)puVar5 * iVar35;
      iVar36 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar36;
      iVar37 = (int)uVar33 * iVar37;
      iVar39 = (int)((ulong)uVar33 >> 0x20) * iVar39;
      iVar40 = (int)*(undefined8 *)puVar8 * iVar40;
      iVar44 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar44;
    } while (uVar26 != 0);
    uVar26 = (ulong)(uint)(iVar37 * iVar32 * iVar40 * iVar35 * iVar39 * iVar34 * iVar44 * iVar36);
    if (uVar19 == uVar27) goto joined_r0x0036451c;
  }
  lVar18 = uVar27 - uVar19;
  puVar17 = puVar17 + uVar19;
  do {
    lVar18 = lVar18 + -1;
    uVar26 = (ulong)(*puVar17 * (int)uVar26);
    puVar17 = puVar17 + 1;
  } while (lVar18 != 0);
joined_r0x0036451c:
  if (uVar3 == 0) {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    memset(param_6,0,-(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2);
    if ((int)uVar31 < 1) {
      return;
    }
    if ((int)uVar30 < 1) {
      return;
    }
    lVar18 = 0;
    uVar21 = 0;
    puVar25 = (undefined8 *)(param_4 + 0x10);
    uVar27 = uVar24 & 0xfffffff8;
    do {
      if ((uVar30 < 8) ||
         ((lVar29 = uVar21 * (long)(int)uVar30, param_6 < (void *)(param_4 + (lVar29 + uVar24) * 4)
          && ((void *)(param_4 + lVar29 * 4) < (void *)((long)param_6 + uVar24 * 4))))) {
        uVar26 = 0;
LAB_003645b0:
        lVar29 = uVar24 - uVar26;
        piVar28 = (int *)((long)param_6 + uVar26 * 4);
        piVar23 = (int *)(param_4 + (uVar26 + lVar18) * 4);
        do {
          lVar29 = lVar29 + -1;
          *piVar28 = *piVar28 + *piVar23;
          piVar28 = piVar28 + 1;
          piVar23 = piVar23 + 1;
        } while (lVar29 != 0);
      }
      else {
        uVar26 = uVar27;
        puVar11 = (undefined8 *)((long)param_6 + 0x10);
        puVar10 = puVar25;
        do {
          puVar15 = puVar10 + -1;
          uVar33 = puVar10[-2];
          uVar41 = puVar10[1];
          uVar38 = *puVar10;
          puVar10 = puVar10 + 4;
          uVar26 = uVar26 - 8;
          puVar11[-1] = CONCAT44((int)((ulong)puVar11[-1] >> 0x20) + (int)((ulong)*puVar15 >> 0x20),
                                 (int)puVar11[-1] + (int)*puVar15);
          puVar11[-2] = CONCAT44((int)((ulong)puVar11[-2] >> 0x20) + (int)((ulong)uVar33 >> 0x20),
                                 (int)puVar11[-2] + (int)uVar33);
          puVar11[1] = CONCAT44((int)((ulong)puVar11[1] >> 0x20) + (int)((ulong)uVar41 >> 0x20),
                                (int)puVar11[1] + (int)uVar41);
          *puVar11 = CONCAT44((int)((ulong)*puVar11 >> 0x20) + (int)((ulong)uVar38 >> 0x20),
                              (int)*puVar11 + (int)uVar38);
          puVar11 = puVar11 + 4;
        } while (uVar26 != 0);
        uVar26 = uVar27;
        if (uVar27 != uVar24) goto LAB_003645b0;
      }
      uVar21 = uVar21 + 1;
      puVar25 = (undefined8 *)
                ((long)puVar25 + (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2));
      lVar18 = lVar18 + (int)uVar30;
    } while (uVar21 != uVar31);
    piVar28 = (int *)0x0;
  }
  else {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __n = lVar29 * 4;
    piVar23 = (int *)FUN_004855e0(__n);
    local_78 = piVar23;
    local_68 = piVar23 + lVar29;
    memset(piVar23,0,__n);
    piVar28 = local_78;
    puVar17 = *(uint **)(param_5 + 2);
    if ((int)uVar4 < 6) {
      puVar17 = param_5 + 2;
    }
    iVar32 = 0;
    if (*puVar17 != 0) {
      iVar32 = (int)uVar26 / (int)*puVar17;
    }
    *piVar23 = iVar32;
    if (uVar3 != 1) {
      lVar18 = 0;
      lVar22 = uVar21 - 1;
      do {
        piVar14 = (int *)((long)local_78 + lVar18);
        piVar2 = (int *)(*(long *)(param_5 + 2) + lVar18 + 4);
        if ((int)*param_5 < 6) {
          piVar2 = (int *)((long)param_5 + lVar18 + 0xc);
        }
        lVar22 = lVar22 + -1;
        lVar18 = lVar18 + 4;
        iVar32 = 0;
        if (*piVar2 != 0) {
          iVar32 = *piVar14 / *piVar2;
        }
        piVar14[1] = iVar32;
      } while (lVar22 != 0);
    }
    local_70 = piVar23 + lVar29;
    memset(param_6,0,-(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2);
    if (0 < (int)uVar31) {
      lVar22 = 0;
      lVar18 = 0;
      uVar27 = 0;
      uVar19 = uVar21 & 0xfffffff8;
      puVar25 = (undefined8 *)(param_2 + 0x10);
      puVar10 = (undefined8 *)(param_4 + 0x10);
      uVar26 = uVar24 & 0xfffffff8;
      do {
        if (uVar3 < 8) {
          iVar32 = 0;
          uVar12 = 0;
LAB_00364438:
          lVar16 = uVar21 - uVar12;
          piVar23 = piVar28 + uVar12;
          piVar14 = (int *)(param_2 + (uVar12 + lVar18) * 4);
          do {
            lVar16 = lVar16 + -1;
            iVar32 = iVar32 + *piVar23 * *piVar14;
            piVar23 = piVar23 + 1;
            piVar14 = piVar14 + 1;
          } while (lVar16 != 0);
        }
        else {
          iVar32 = 0;
          iVar34 = 0;
          iVar35 = 0;
          iVar36 = 0;
          iVar37 = 0;
          iVar39 = 0;
          iVar40 = 0;
          iVar44 = 0;
          uVar12 = uVar19;
          piVar23 = piVar28 + 4;
          puVar11 = puVar25;
          do {
            puVar15 = puVar11 + -2;
            puVar6 = puVar11 + -1;
            puVar9 = puVar11 + 1;
            uVar33 = *puVar11;
            piVar14 = piVar23 + -4;
            piVar2 = piVar23 + -2;
            piVar7 = piVar23 + 2;
            uVar38 = *(undefined8 *)piVar23;
            puVar11 = puVar11 + 4;
            uVar12 = uVar12 - 8;
            piVar23 = piVar23 + 8;
            iVar32 = iVar32 + (int)*(undefined8 *)piVar14 * (int)*puVar15;
            iVar34 = iVar34 + (int)((ulong)*(undefined8 *)piVar14 >> 0x20) *
                              (int)((ulong)*puVar15 >> 0x20);
            iVar35 = iVar35 + (int)*(undefined8 *)piVar2 * (int)*puVar6;
            iVar36 = iVar36 + (int)((ulong)*(undefined8 *)piVar2 >> 0x20) *
                              (int)((ulong)*puVar6 >> 0x20);
            iVar37 = iVar37 + (int)uVar38 * (int)uVar33;
            iVar39 = iVar39 + (int)((ulong)uVar38 >> 0x20) * (int)((ulong)uVar33 >> 0x20);
            iVar40 = iVar40 + (int)*(undefined8 *)piVar7 * (int)*puVar9;
            iVar44 = iVar44 + (int)((ulong)*(undefined8 *)piVar7 >> 0x20) *
                              (int)((ulong)*puVar9 >> 0x20);
          } while (uVar12 != 0);
          iVar32 = iVar37 + iVar32 + iVar39 + iVar34 + iVar40 + iVar35 + iVar44 + iVar36;
          uVar12 = uVar19;
          if (uVar19 != uVar21) goto LAB_00364438;
        }
        if (0 < (int)uVar30) {
          lVar16 = (long)iVar32;
          if (uVar30 < 8) {
LAB_0036449c:
            uVar12 = 0;
          }
          else {
            lVar13 = uVar27 * (long)(int)uVar30;
            if (((void *)((long)param_6 + lVar16 * 4) < (void *)(param_4 + (lVar13 + uVar24) * 4))
               && ((ulong)(param_4 + lVar13 * 4) < (long)param_6 + lVar16 * 4 + uVar24 * 4))
            goto LAB_0036449c;
            puVar15 = (undefined8 *)((long)param_6 + lVar16 * 4 + 0x10);
            uVar12 = uVar26;
            puVar11 = puVar10;
            do {
              puVar6 = puVar11 + -1;
              uVar33 = puVar11[-2];
              uVar41 = puVar11[1];
              uVar38 = *puVar11;
              puVar11 = puVar11 + 4;
              uVar12 = uVar12 - 8;
              puVar15[-1] = CONCAT44((int)((ulong)puVar15[-1] >> 0x20) +
                                     (int)((ulong)*puVar6 >> 0x20),(int)puVar15[-1] + (int)*puVar6);
              puVar15[-2] = CONCAT44((int)((ulong)puVar15[-2] >> 0x20) +
                                     (int)((ulong)uVar33 >> 0x20),(int)puVar15[-2] + (int)uVar33);
              puVar15[1] = CONCAT44((int)((ulong)puVar15[1] >> 0x20) + (int)((ulong)uVar41 >> 0x20),
                                    (int)puVar15[1] + (int)uVar41);
              *puVar15 = CONCAT44((int)((ulong)*puVar15 >> 0x20) + (int)((ulong)uVar38 >> 0x20),
                                  (int)*puVar15 + (int)uVar38);
              puVar15 = puVar15 + 4;
            } while (uVar12 != 0);
            uVar12 = uVar26;
            if (uVar26 == uVar24) goto LAB_003643bc;
          }
          lVar13 = uVar24 - uVar12;
          piVar23 = (int *)((long)param_6 + (uVar12 + lVar16) * 4);
          piVar14 = (int *)(param_4 + (uVar12 + lVar22) * 4);
          do {
            lVar13 = lVar13 + -1;
            *piVar23 = *piVar23 + *piVar14;
            piVar23 = piVar23 + 1;
            piVar14 = piVar14 + 1;
          } while (lVar13 != 0);
        }
LAB_003643bc:
        uVar27 = uVar27 + 1;
        puVar25 = (undefined8 *)((long)puVar25 + __n);
        lVar18 = lVar18 + lVar29;
        puVar10 = (undefined8 *)
                  ((long)puVar10 + (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2));
        lVar22 = lVar22 + (int)uVar30;
      } while (uVar27 != uVar31);
    }
  }
  if (piVar28 != (int *)0x0) {
    free(piVar28);
  }
  return;
}

