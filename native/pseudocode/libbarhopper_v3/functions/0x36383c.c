// rea decompile_all
// name: FUN_0036383c
// address: 0x36383c
// body: available
// range: 0x36383c-0x363f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x363f88 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036383c(int *param_1,long param_2,int *param_3,long param_4,uint *param_5,void *param_6)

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
  undefined8 *puVar13;
  uint *puVar14;
  long lVar15;
  ulong uVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  int *piVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  long lVar27;
  long lVar28;
  size_t __n;
  ulong uVar29;
  int *piVar30;
  long lVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar36;
  undefined8 uVar35;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar42;
  undefined8 uVar40;
  undefined8 uVar41;
  int iVar43;
  int iVar45;
  int iVar46;
  int iVar47;
  undefined8 uVar44;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  int *local_78;
  int *local_70;
  int *local_68;
  
  iVar34 = *param_1;
  piVar21 = *(int **)(param_1 + 2);
  uVar32 = iVar34 - 1;
  piVar30 = piVar21;
  if (iVar34 < 6) {
    piVar30 = param_1 + 2;
  }
  uVar4 = *(uint *)((long)piVar30 +
                   (-(ulong)(uVar32 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar32 << 2));
  lVar31 = (long)(int)uVar4;
  iVar36 = *param_3;
  lVar15 = (long)(int)uVar32;
  if (iVar34 < 2) {
    uVar32 = 1;
  }
  else {
    uVar19 = (ulong)uVar32;
    if (iVar34 < 6) {
      if (uVar32 < 8) {
        uVar24 = 0;
        uVar32 = 1;
      }
      else {
        uVar24 = uVar19 & 0xfffffff8;
        piVar30 = param_1 + 6;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar47 = 1;
        iVar46 = 1;
        iVar45 = 1;
        uVar29 = uVar24;
        do {
          piVar21 = piVar30 + -4;
          piVar26 = piVar30 + -2;
          piVar2 = piVar30 + 2;
          uVar35 = *(undefined8 *)piVar30;
          uVar29 = uVar29 - 8;
          piVar30 = piVar30 + 8;
          iVar37 = (int)*(undefined8 *)piVar21 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)piVar21 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)piVar26 * iVar39;
          iVar42 = (int)((ulong)*(undefined8 *)piVar26 >> 0x20) * iVar42;
          iVar43 = (int)uVar35 * iVar43;
          iVar47 = (int)((ulong)uVar35 >> 0x20) * iVar47;
          iVar46 = (int)*(undefined8 *)piVar2 * iVar46;
          iVar45 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar45;
        } while (uVar29 != 0);
        uVar32 = iVar43 * iVar37 * iVar46 * iVar39 * iVar47 * iVar38 * iVar45 * iVar42;
        if (uVar24 == uVar19) goto LAB_003639a0;
      }
      lVar20 = uVar19 - uVar24;
      piVar30 = param_1 + uVar24 + 2;
      do {
        lVar20 = lVar20 + -1;
        uVar32 = *piVar30 * uVar32;
        piVar30 = piVar30 + 1;
      } while (lVar20 != 0);
    }
    else {
      if (uVar32 < 8) {
        uVar24 = 0;
        uVar32 = 1;
      }
      else {
        uVar24 = uVar19 & 0xfffffff8;
        piVar30 = piVar21 + 4;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar42 = 1;
        iVar43 = 1;
        iVar47 = 1;
        iVar46 = 1;
        iVar45 = 1;
        uVar29 = uVar24;
        do {
          piVar26 = piVar30 + -4;
          piVar2 = piVar30 + -2;
          piVar7 = piVar30 + 2;
          uVar35 = *(undefined8 *)piVar30;
          uVar29 = uVar29 - 8;
          piVar30 = piVar30 + 8;
          iVar37 = (int)*(undefined8 *)piVar26 * iVar37;
          iVar38 = (int)((ulong)*(undefined8 *)piVar26 >> 0x20) * iVar38;
          iVar39 = (int)*(undefined8 *)piVar2 * iVar39;
          iVar42 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar42;
          iVar43 = (int)uVar35 * iVar43;
          iVar47 = (int)((ulong)uVar35 >> 0x20) * iVar47;
          iVar46 = (int)*(undefined8 *)piVar7 * iVar46;
          iVar45 = (int)((ulong)*(undefined8 *)piVar7 >> 0x20) * iVar45;
        } while (uVar29 != 0);
        uVar32 = iVar43 * iVar37 * iVar46 * iVar39 * iVar47 * iVar38 * iVar45 * iVar42;
        if (uVar24 == uVar19) goto LAB_003639a0;
      }
      lVar20 = uVar19 - uVar24;
      piVar30 = piVar21 + uVar24;
      do {
        lVar20 = lVar20 + -1;
        uVar32 = *piVar30 * uVar32;
        piVar30 = piVar30 + 1;
      } while (lVar20 != 0);
    }
  }
LAB_003639a0:
  uVar33 = iVar36 - iVar34;
  uVar19 = (ulong)uVar4;
  if (iVar36 < iVar34) {
    uVar33 = 1;
  }
  else {
    uVar29 = (ulong)uVar33 + 1;
    if (iVar36 < 6) {
      if (uVar33 < 7) {
        uVar33 = 1;
        lVar20 = lVar15;
      }
      else {
        uVar16 = uVar29 & 0x1fffffff8;
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        lVar20 = uVar16 + lVar15;
        piVar30 = param_3 + lVar15 + 6;
        iVar42 = 1;
        iVar43 = 1;
        iVar47 = 1;
        iVar46 = 1;
        uVar24 = uVar16;
        do {
          piVar21 = piVar30 + -4;
          piVar26 = piVar30 + -2;
          piVar2 = piVar30 + 2;
          uVar35 = *(undefined8 *)piVar30;
          uVar24 = uVar24 - 8;
          piVar30 = piVar30 + 8;
          iVar34 = (int)*(undefined8 *)piVar21 * iVar34;
          iVar37 = (int)((ulong)*(undefined8 *)piVar21 >> 0x20) * iVar37;
          iVar38 = (int)*(undefined8 *)piVar26 * iVar38;
          iVar39 = (int)((ulong)*(undefined8 *)piVar26 >> 0x20) * iVar39;
          iVar42 = (int)uVar35 * iVar42;
          iVar43 = (int)((ulong)uVar35 >> 0x20) * iVar43;
          iVar47 = (int)*(undefined8 *)piVar2 * iVar47;
          iVar46 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar46;
        } while (uVar24 != 0);
        uVar33 = iVar42 * iVar34 * iVar47 * iVar38 * iVar43 * iVar37 * iVar46 * iVar39;
        if (uVar29 == uVar16) goto LAB_00363abc;
      }
      iVar36 = iVar36 - (int)lVar20;
      piVar30 = param_3 + lVar20 + 2;
      do {
        iVar36 = iVar36 + -1;
        uVar33 = *piVar30 * uVar33;
        piVar30 = piVar30 + 1;
      } while (iVar36 != 0);
    }
    else {
      if (uVar33 < 7) {
        uVar33 = 1;
      }
      else {
        uVar16 = uVar29 & 0x1fffffff8;
        lVar20 = lVar15 * 4;
        iVar34 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        lVar15 = uVar16 + lVar15;
        puVar23 = (undefined8 *)(*(long *)(param_3 + 2) + lVar20 + 0x10);
        iVar42 = 1;
        iVar43 = 1;
        iVar47 = 1;
        iVar46 = 1;
        uVar24 = uVar16;
        do {
          puVar10 = puVar23 + -2;
          puVar11 = puVar23 + -1;
          puVar13 = puVar23 + 1;
          uVar35 = *puVar23;
          uVar24 = uVar24 - 8;
          puVar23 = puVar23 + 4;
          iVar34 = (int)*puVar10 * iVar34;
          iVar37 = (int)((ulong)*puVar10 >> 0x20) * iVar37;
          iVar38 = (int)*puVar11 * iVar38;
          iVar39 = (int)((ulong)*puVar11 >> 0x20) * iVar39;
          iVar42 = (int)uVar35 * iVar42;
          iVar43 = (int)((ulong)uVar35 >> 0x20) * iVar43;
          iVar47 = (int)*puVar13 * iVar47;
          iVar46 = (int)((ulong)*puVar13 >> 0x20) * iVar46;
        } while (uVar24 != 0);
        uVar33 = iVar42 * iVar34 * iVar47 * iVar38 * iVar43 * iVar37 * iVar46 * iVar39;
        if (uVar29 == uVar16) goto LAB_00363abc;
      }
      iVar36 = iVar36 - (int)lVar15;
      piVar30 = (int *)(*(long *)(param_3 + 2) + lVar15 * 4);
      do {
        iVar36 = iVar36 + -1;
        uVar33 = *piVar30 * uVar33;
        piVar30 = piVar30 + 1;
      } while (iVar36 != 0);
    }
  }
LAB_00363abc:
  uVar3 = *param_5;
  uVar29 = (ulong)uVar3;
  if ((int)uVar3 < 6) {
    if ((int)uVar3 < 1) {
      iVar34 = 1;
      goto joined_r0x00363e04;
    }
    puVar14 = param_5 + 2;
  }
  else {
    puVar14 = *(uint **)(param_5 + 2);
  }
  if (uVar3 < 8) {
    uVar16 = 0;
    iVar34 = 1;
  }
  else {
    uVar16 = uVar29 & 0xfffffff8;
    puVar17 = puVar14 + 4;
    iVar34 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar38 = 1;
    iVar39 = 1;
    iVar42 = 1;
    iVar43 = 1;
    iVar47 = 1;
    uVar24 = uVar16;
    do {
      puVar1 = puVar17 + -4;
      puVar5 = puVar17 + -2;
      puVar8 = puVar17 + 2;
      uVar35 = *(undefined8 *)puVar17;
      uVar24 = uVar24 - 8;
      puVar17 = puVar17 + 8;
      iVar34 = (int)*(undefined8 *)puVar1 * iVar34;
      iVar36 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar36;
      iVar37 = (int)*(undefined8 *)puVar5 * iVar37;
      iVar38 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar38;
      iVar39 = (int)uVar35 * iVar39;
      iVar42 = (int)((ulong)uVar35 >> 0x20) * iVar42;
      iVar43 = (int)*(undefined8 *)puVar8 * iVar43;
      iVar47 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar47;
    } while (uVar24 != 0);
    iVar34 = iVar39 * iVar34 * iVar43 * iVar37 * iVar42 * iVar36 * iVar47 * iVar38;
    if (uVar16 == uVar29) goto joined_r0x00363e04;
  }
  lVar15 = uVar29 - uVar16;
  puVar14 = puVar14 + uVar16;
  do {
    lVar15 = lVar15 + -1;
    iVar34 = *puVar14 * iVar34;
    puVar14 = puVar14 + 1;
  } while (lVar15 != 0);
joined_r0x00363e04:
  if (uVar4 == 0) {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    memset(param_6,0,(long)iVar34);
    if ((int)uVar32 < 1) {
      return;
    }
    if ((int)uVar33 < 1) {
      return;
    }
    uVar29 = (ulong)uVar33;
    uVar19 = 0;
    lVar31 = (long)(int)uVar33;
    puVar23 = (undefined8 *)(param_4 + 0x10);
    uVar24 = uVar29 & 0xffffffe0;
    lVar15 = param_4;
    do {
      if (uVar33 < 8) {
        uVar16 = 0;
LAB_00363f34:
        do {
          *(char *)((long)param_6 + uVar16) =
               *(char *)((long)param_6 + uVar16) + *(char *)(lVar15 + uVar16);
          uVar16 = uVar16 + 1;
joined_r0x00363f30:
        } while (uVar16 != uVar29);
      }
      else {
        if ((param_6 < (void *)(param_4 + uVar19 * lVar31 + uVar29)) &&
           (param_4 + uVar19 * lVar31 < (long)param_6 + uVar29)) {
          uVar16 = 0;
          goto LAB_00363f34;
        }
        if (uVar33 < 0x20) {
          uVar16 = 0;
LAB_00363f04:
          lVar20 = uVar16 - (uVar29 & 0xfffffff8);
          puVar10 = (undefined8 *)(lVar15 + uVar16);
          puVar11 = (undefined8 *)((long)param_6 + uVar16);
          do {
            uVar35 = *puVar10;
            uVar41 = *puVar11;
            lVar20 = lVar20 + 8;
            *puVar11 = CONCAT17((char)((ulong)uVar41 >> 0x38) + (char)((ulong)uVar35 >> 0x38),
                                CONCAT16((char)((ulong)uVar41 >> 0x30) +
                                         (char)((ulong)uVar35 >> 0x30),
                                         CONCAT15((char)((ulong)uVar41 >> 0x28) +
                                                  (char)((ulong)uVar35 >> 0x28),
                                                  CONCAT14((char)((ulong)uVar41 >> 0x20) +
                                                           (char)((ulong)uVar35 >> 0x20),
                                                           CONCAT13((char)((ulong)uVar41 >> 0x18) +
                                                                    (char)((ulong)uVar35 >> 0x18),
                                                                    CONCAT12((char)((ulong)uVar41 >>
                                                                                   0x10) +
                                                                             (char)((ulong)uVar35 >>
                                                                                   0x10),
                                                                             CONCAT11((char)((ulong)
                                                  uVar41 >> 8) + (char)((ulong)uVar35 >> 8),
                                                  (char)uVar41 + (char)uVar35)))))));
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
            uVar16 = uVar29 & 0xfffffff8;
            if (lVar20 == 0) goto joined_r0x00363f30;
          } while( true );
        }
        uVar16 = uVar24;
        puVar11 = (undefined8 *)((long)param_6 + 0x10);
        puVar10 = puVar23;
        do {
          uVar41 = puVar10[-1];
          uVar35 = puVar10[-2];
          uVar44 = puVar10[1];
          uVar40 = *puVar10;
          uVar49 = puVar11[-1];
          uVar48 = puVar11[-2];
          uVar51 = puVar11[1];
          uVar50 = *puVar11;
          puVar10 = puVar10 + 4;
          uVar16 = uVar16 - 0x20;
          puVar11[-1] = CONCAT17((char)((ulong)uVar49 >> 0x38) + (char)((ulong)uVar41 >> 0x38),
                                 CONCAT16((char)((ulong)uVar49 >> 0x30) +
                                          (char)((ulong)uVar41 >> 0x30),
                                          CONCAT15((char)((ulong)uVar49 >> 0x28) +
                                                   (char)((ulong)uVar41 >> 0x28),
                                                   CONCAT14((char)((ulong)uVar49 >> 0x20) +
                                                            (char)((ulong)uVar41 >> 0x20),
                                                            CONCAT13((char)((ulong)uVar49 >> 0x18) +
                                                                     (char)((ulong)uVar41 >> 0x18),
                                                                     CONCAT12((char)((ulong)uVar49
                                                                                    >> 0x10) +
                                                                              (char)((ulong)uVar41
                                                                                    >> 0x10),
                                                                              CONCAT11((char)((ulong
                                                  )uVar49 >> 8) + (char)((ulong)uVar41 >> 8),
                                                  (char)uVar49 + (char)uVar41)))))));
          puVar11[-2] = CONCAT17((char)((ulong)uVar48 >> 0x38) + (char)((ulong)uVar35 >> 0x38),
                                 CONCAT16((char)((ulong)uVar48 >> 0x30) +
                                          (char)((ulong)uVar35 >> 0x30),
                                          CONCAT15((char)((ulong)uVar48 >> 0x28) +
                                                   (char)((ulong)uVar35 >> 0x28),
                                                   CONCAT14((char)((ulong)uVar48 >> 0x20) +
                                                            (char)((ulong)uVar35 >> 0x20),
                                                            CONCAT13((char)((ulong)uVar48 >> 0x18) +
                                                                     (char)((ulong)uVar35 >> 0x18),
                                                                     CONCAT12((char)((ulong)uVar48
                                                                                    >> 0x10) +
                                                                              (char)((ulong)uVar35
                                                                                    >> 0x10),
                                                                              CONCAT11((char)((ulong
                                                  )uVar48 >> 8) + (char)((ulong)uVar35 >> 8),
                                                  (char)uVar48 + (char)uVar35)))))));
          puVar11[1] = CONCAT17((char)((ulong)uVar51 >> 0x38) + (char)((ulong)uVar44 >> 0x38),
                                CONCAT16((char)((ulong)uVar51 >> 0x30) +
                                         (char)((ulong)uVar44 >> 0x30),
                                         CONCAT15((char)((ulong)uVar51 >> 0x28) +
                                                  (char)((ulong)uVar44 >> 0x28),
                                                  CONCAT14((char)((ulong)uVar51 >> 0x20) +
                                                           (char)((ulong)uVar44 >> 0x20),
                                                           CONCAT13((char)((ulong)uVar51 >> 0x18) +
                                                                    (char)((ulong)uVar44 >> 0x18),
                                                                    CONCAT12((char)((ulong)uVar51 >>
                                                                                   0x10) +
                                                                             (char)((ulong)uVar44 >>
                                                                                   0x10),
                                                                             CONCAT11((char)((ulong)
                                                  uVar51 >> 8) + (char)((ulong)uVar44 >> 8),
                                                  (char)uVar51 + (char)uVar44)))))));
          *puVar11 = CONCAT17((char)((ulong)uVar50 >> 0x38) + (char)((ulong)uVar40 >> 0x38),
                              CONCAT16((char)((ulong)uVar50 >> 0x30) + (char)((ulong)uVar40 >> 0x30)
                                       ,CONCAT15((char)((ulong)uVar50 >> 0x28) +
                                                 (char)((ulong)uVar40 >> 0x28),
                                                 CONCAT14((char)((ulong)uVar50 >> 0x20) +
                                                          (char)((ulong)uVar40 >> 0x20),
                                                          CONCAT13((char)((ulong)uVar50 >> 0x18) +
                                                                   (char)((ulong)uVar40 >> 0x18),
                                                                   CONCAT12((char)((ulong)uVar50 >>
                                                                                  0x10) +
                                                                            (char)((ulong)uVar40 >>
                                                                                  0x10),
                                                                            CONCAT11((char)((ulong)
                                                  uVar50 >> 8) + (char)((ulong)uVar40 >> 8),
                                                  (char)uVar50 + (char)uVar40)))))));
          puVar11 = puVar11 + 4;
        } while (uVar16 != 0);
        if (uVar24 != uVar29) {
          uVar16 = uVar24;
          if ((uVar33 & 0x18) != 0) goto LAB_00363f04;
          goto LAB_00363f34;
        }
      }
      uVar19 = uVar19 + 1;
      puVar23 = (undefined8 *)((long)puVar23 + lVar31);
      lVar15 = lVar15 + lVar31;
    } while (uVar19 != uVar32);
    piVar30 = (int *)0x0;
  }
  else {
    local_68 = (int *)0x0;
    local_70 = (int *)0x0;
    local_78 = (int *)0x0;
    if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __n = lVar31 * 4;
    piVar21 = (int *)FUN_004855e0(__n);
    local_78 = piVar21;
    local_68 = piVar21 + lVar31;
    memset(piVar21,0,__n);
    piVar30 = local_78;
    puVar14 = *(uint **)(param_5 + 2);
    if ((int)uVar3 < 6) {
      puVar14 = param_5 + 2;
    }
    iVar36 = 0;
    if (*puVar14 != 0) {
      iVar36 = iVar34 / (int)*puVar14;
    }
    *piVar21 = iVar36;
    if (uVar4 != 1) {
      lVar15 = 0;
      lVar20 = uVar19 - 1;
      do {
        piVar26 = (int *)((long)local_78 + lVar15);
        piVar2 = (int *)(*(long *)(param_5 + 2) + lVar15 + 4);
        if ((int)*param_5 < 6) {
          piVar2 = (int *)((long)param_5 + lVar15 + 0xc);
        }
        lVar20 = lVar20 + -1;
        lVar15 = lVar15 + 4;
        iVar36 = 0;
        if (*piVar2 != 0) {
          iVar36 = *piVar26 / *piVar2;
        }
        piVar26[1] = iVar36;
      } while (lVar20 != 0);
    }
    local_70 = piVar21 + lVar31;
    memset(param_6,0,(long)iVar34);
    if (0 < (int)uVar32) {
      uVar22 = (ulong)uVar33;
      uVar16 = uVar22 & 0xfffffff8;
      lVar15 = 0;
      uVar29 = 0;
      lVar18 = (long)(int)uVar33;
      uVar25 = uVar19 & 0xfffffff8;
      puVar23 = (undefined8 *)(param_2 + 0x10);
      puVar10 = (undefined8 *)(param_4 + 0x10);
      uVar24 = uVar22 & 0xffffffe0;
      lVar20 = param_4;
      do {
        if (uVar4 < 8) {
          iVar34 = 0;
          uVar12 = 0;
LAB_00363ce4:
          lVar27 = uVar19 - uVar12;
          piVar21 = piVar30 + uVar12;
          piVar26 = (int *)(param_2 + (uVar12 + lVar15) * 4);
          do {
            lVar27 = lVar27 + -1;
            iVar34 = iVar34 + *piVar21 * *piVar26;
            piVar21 = piVar21 + 1;
            piVar26 = piVar26 + 1;
          } while (lVar27 != 0);
        }
        else {
          iVar34 = 0;
          iVar36 = 0;
          iVar37 = 0;
          iVar38 = 0;
          iVar39 = 0;
          iVar42 = 0;
          iVar43 = 0;
          iVar47 = 0;
          uVar12 = uVar25;
          piVar21 = piVar30 + 4;
          puVar11 = puVar23;
          do {
            puVar13 = puVar11 + -2;
            puVar6 = puVar11 + -1;
            puVar9 = puVar11 + 1;
            uVar35 = *puVar11;
            piVar26 = piVar21 + -4;
            piVar2 = piVar21 + -2;
            piVar7 = piVar21 + 2;
            uVar41 = *(undefined8 *)piVar21;
            puVar11 = puVar11 + 4;
            uVar12 = uVar12 - 8;
            piVar21 = piVar21 + 8;
            iVar34 = iVar34 + (int)*(undefined8 *)piVar26 * (int)*puVar13;
            iVar36 = iVar36 + (int)((ulong)*(undefined8 *)piVar26 >> 0x20) *
                              (int)((ulong)*puVar13 >> 0x20);
            iVar37 = iVar37 + (int)*(undefined8 *)piVar2 * (int)*puVar6;
            iVar38 = iVar38 + (int)((ulong)*(undefined8 *)piVar2 >> 0x20) *
                              (int)((ulong)*puVar6 >> 0x20);
            iVar39 = iVar39 + (int)uVar41 * (int)uVar35;
            iVar42 = iVar42 + (int)((ulong)uVar41 >> 0x20) * (int)((ulong)uVar35 >> 0x20);
            iVar43 = iVar43 + (int)*(undefined8 *)piVar7 * (int)*puVar9;
            iVar47 = iVar47 + (int)((ulong)*(undefined8 *)piVar7 >> 0x20) *
                              (int)((ulong)*puVar9 >> 0x20);
          } while (uVar12 != 0);
          iVar34 = iVar39 + iVar34 + iVar42 + iVar36 + iVar43 + iVar37 + iVar47 + iVar38;
          uVar12 = uVar25;
          if (uVar25 != uVar19) goto LAB_00363ce4;
        }
        if (0 < (int)uVar33) {
          lVar27 = (long)iVar34;
          if ((uVar33 < 8) ||
             (((ulong)((long)param_6 + lVar27) < param_4 + uVar29 * lVar18 + uVar22 &&
              (param_4 + uVar29 * lVar18 < (long)param_6 + lVar27 + uVar22)))) {
            uVar12 = 0;
          }
          else {
            if (uVar33 < 0x20) {
              uVar12 = 0;
            }
            else {
              puVar13 = (undefined8 *)((long)param_6 + lVar27 + 0x10);
              uVar12 = uVar24;
              puVar11 = puVar10;
              do {
                uVar41 = puVar11[-1];
                uVar35 = puVar11[-2];
                uVar44 = puVar11[1];
                uVar40 = *puVar11;
                uVar49 = puVar13[-1];
                uVar48 = puVar13[-2];
                uVar51 = puVar13[1];
                uVar50 = *puVar13;
                puVar11 = puVar11 + 4;
                uVar12 = uVar12 - 0x20;
                puVar13[-1] = CONCAT17((char)((ulong)uVar49 >> 0x38) + (char)((ulong)uVar41 >> 0x38)
                                       ,CONCAT16((char)((ulong)uVar49 >> 0x30) +
                                                 (char)((ulong)uVar41 >> 0x30),
                                                 CONCAT15((char)((ulong)uVar49 >> 0x28) +
                                                          (char)((ulong)uVar41 >> 0x28),
                                                          CONCAT14((char)((ulong)uVar49 >> 0x20) +
                                                                   (char)((ulong)uVar41 >> 0x20),
                                                                   CONCAT13((char)((ulong)uVar49 >>
                                                                                  0x18) +
                                                                            (char)((ulong)uVar41 >>
                                                                                  0x18),
                                                                            CONCAT12((char)((ulong)
                                                  uVar49 >> 0x10) + (char)((ulong)uVar41 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar49 >> 8) +
                                                           (char)((ulong)uVar41 >> 8),
                                                           (char)uVar49 + (char)uVar41)))))));
                puVar13[-2] = CONCAT17((char)((ulong)uVar48 >> 0x38) + (char)((ulong)uVar35 >> 0x38)
                                       ,CONCAT16((char)((ulong)uVar48 >> 0x30) +
                                                 (char)((ulong)uVar35 >> 0x30),
                                                 CONCAT15((char)((ulong)uVar48 >> 0x28) +
                                                          (char)((ulong)uVar35 >> 0x28),
                                                          CONCAT14((char)((ulong)uVar48 >> 0x20) +
                                                                   (char)((ulong)uVar35 >> 0x20),
                                                                   CONCAT13((char)((ulong)uVar48 >>
                                                                                  0x18) +
                                                                            (char)((ulong)uVar35 >>
                                                                                  0x18),
                                                                            CONCAT12((char)((ulong)
                                                  uVar48 >> 0x10) + (char)((ulong)uVar35 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar48 >> 8) +
                                                           (char)((ulong)uVar35 >> 8),
                                                           (char)uVar48 + (char)uVar35)))))));
                puVar13[1] = CONCAT17((char)((ulong)uVar51 >> 0x38) + (char)((ulong)uVar44 >> 0x38),
                                      CONCAT16((char)((ulong)uVar51 >> 0x30) +
                                               (char)((ulong)uVar44 >> 0x30),
                                               CONCAT15((char)((ulong)uVar51 >> 0x28) +
                                                        (char)((ulong)uVar44 >> 0x28),
                                                        CONCAT14((char)((ulong)uVar51 >> 0x20) +
                                                                 (char)((ulong)uVar44 >> 0x20),
                                                                 CONCAT13((char)((ulong)uVar51 >>
                                                                                0x18) +
                                                                          (char)((ulong)uVar44 >>
                                                                                0x18),
                                                                          CONCAT12((char)((ulong)
                                                  uVar51 >> 0x10) + (char)((ulong)uVar44 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar51 >> 8) +
                                                           (char)((ulong)uVar44 >> 8),
                                                           (char)uVar51 + (char)uVar44)))))));
                *puVar13 = CONCAT17((char)((ulong)uVar50 >> 0x38) + (char)((ulong)uVar40 >> 0x38),
                                    CONCAT16((char)((ulong)uVar50 >> 0x30) +
                                             (char)((ulong)uVar40 >> 0x30),
                                             CONCAT15((char)((ulong)uVar50 >> 0x28) +
                                                      (char)((ulong)uVar40 >> 0x28),
                                                      CONCAT14((char)((ulong)uVar50 >> 0x20) +
                                                               (char)((ulong)uVar40 >> 0x20),
                                                               CONCAT13((char)((ulong)uVar50 >> 0x18
                                                                              ) + (char)((ulong)
                                                  uVar40 >> 0x18),
                                                  CONCAT12((char)((ulong)uVar50 >> 0x10) +
                                                           (char)((ulong)uVar40 >> 0x10),
                                                           CONCAT11((char)((ulong)uVar50 >> 8) +
                                                                    (char)((ulong)uVar40 >> 8),
                                                                    (char)uVar50 + (char)uVar40)))))
                                            ));
                puVar13 = puVar13 + 4;
              } while (uVar12 != 0);
              if (uVar24 == uVar22) goto LAB_00363c68;
              uVar12 = uVar24;
              if ((uVar33 & 0x18) == 0) goto LAB_00363d4c;
            }
            lVar28 = uVar12 - uVar16;
            puVar11 = (undefined8 *)(lVar20 + uVar12);
            puVar13 = (undefined8 *)((long)param_6 + uVar12 + lVar27);
            do {
              uVar35 = *puVar11;
              uVar41 = *puVar13;
              lVar28 = lVar28 + 8;
              *puVar13 = CONCAT17((char)((ulong)uVar41 >> 0x38) + (char)((ulong)uVar35 >> 0x38),
                                  CONCAT16((char)((ulong)uVar41 >> 0x30) +
                                           (char)((ulong)uVar35 >> 0x30),
                                           CONCAT15((char)((ulong)uVar41 >> 0x28) +
                                                    (char)((ulong)uVar35 >> 0x28),
                                                    CONCAT14((char)((ulong)uVar41 >> 0x20) +
                                                             (char)((ulong)uVar35 >> 0x20),
                                                             CONCAT13((char)((ulong)uVar41 >> 0x18)
                                                                      + (char)((ulong)uVar35 >> 0x18
                                                                              ),
                                                                      CONCAT12((char)((ulong)uVar41
                                                                                     >> 0x10) +
                                                                               (char)((ulong)uVar35
                                                                                     >> 0x10),
                                                                               CONCAT11((char)((
                                                  ulong)uVar41 >> 8) + (char)((ulong)uVar35 >> 8),
                                                  (char)uVar41 + (char)uVar35)))))));
              puVar11 = puVar11 + 1;
              puVar13 = puVar13 + 1;
            } while (lVar28 != 0);
            uVar12 = uVar16;
            if (uVar16 == uVar22) goto LAB_00363c68;
          }
LAB_00363d4c:
          do {
            *(char *)((long)param_6 + uVar12 + lVar27) =
                 *(char *)((long)param_6 + uVar12 + lVar27) + *(char *)(lVar20 + uVar12);
            uVar12 = uVar12 + 1;
          } while (uVar22 != uVar12);
        }
LAB_00363c68:
        uVar29 = uVar29 + 1;
        puVar23 = (undefined8 *)((long)puVar23 + __n);
        lVar15 = lVar15 + lVar31;
        puVar10 = (undefined8 *)((long)puVar10 + lVar18);
        lVar20 = lVar20 + lVar18;
      } while (uVar29 != uVar32);
    }
  }
  if (piVar30 != (int *)0x0) {
    free(piVar30);
  }
  return;
}

