// rea decompile_all
// name: FUN_003837ec
// address: 0x3837ec
// body: available
// range: 0x3837ec-0x383e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x383e04 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x383e08 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003837ec(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,long *param_5,
                 int *param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong *puVar11;
  long lVar12;
  uint uVar13;
  long *plVar14;
  uint *puVar15;
  uint *puVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint *puVar29;
  long lVar30;
  undefined8 *puVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long *plVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  long lVar41;
  long *plVar42;
  int iVar43;
  ulong uVar44;
  long *plVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  long *local_230;
  long *local_228;
  ulong local_220;
  uint local_214;
  long *local_1b8;
  long *local_1b0;
  uint local_1a4;
  ulong local_1a0;
  uint local_13c;
  undefined1 auStack_d8 [20];
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 auStack_b0 [20];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  uint auStack_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  FUN_002ee3a4(param_2,param_4,auStack_b0,auStack_d8);
  iVar7 = *param_6;
  if (5 < iVar7) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = 5 - iVar7;
  local_88 = 5;
  if (0 < (int)uVar10) {
    uVar26 = (ulong)uVar10;
    if (uVar10 < 8) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar26 & 0xfffffff8;
      puVar31 = &local_70;
      uVar19 = uVar28;
      do {
        *(undefined4 *)(puVar31 + -1) = 1;
        *(undefined4 *)((long)puVar31 + -4) = 1;
        puVar31[-2] = 0x100000001;
        *(undefined4 *)(puVar31 + 1) = 1;
        *(undefined4 *)((long)puVar31 + 0xc) = 1;
        *puVar31 = 0x100000001;
        uVar19 = uVar19 - 8;
        puVar31 = puVar31 + 4;
      } while (uVar19 != 0);
      if (uVar28 == uVar26) goto LAB_003838bc;
    }
    lVar27 = uVar26 - uVar28;
    puVar29 = auStack_78 + (uVar28 - 2);
    do {
      lVar27 = lVar27 + -1;
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    } while (lVar27 != 0);
  }
LAB_003838bc:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar10 * 4),param_6 + 2,(long)iVar7 << 2);
  puVar29 = local_80 + 2;
  puVar15 = local_80 + 3;
  puVar16 = local_80 + 4;
  if (local_88 < 6) {
    puVar29 = auStack_78;
    puVar15 = auStack_78 + 1;
    puVar16 = (uint *)&local_70;
  }
  uVar10 = *puVar29;
  puVar29 = local_80 + 1;
  if (local_88 < 6) {
    puVar29 = (uint *)((long)&local_80 + 4);
  }
  uVar3 = *puVar29;
  puVar29 = local_80;
  if (local_88 < 6) {
    puVar29 = (uint *)&local_80;
  }
  uVar4 = *puVar16;
  uVar26 = (ulong)uVar4;
  uVar5 = *puVar15;
  uVar6 = *puVar29;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < (int)uVar6) {
    lVar27 = (long)local_8c;
    iVar7 = uVar3 * uVar10 * uVar5 * uVar4;
    lVar30 = (long)local_b4;
    iVar8 = uVar5 * uVar4;
    uVar19 = uVar26 & 0xfffffffe;
    local_214 = 0;
    local_220 = 0;
    local_230 = param_3;
    local_228 = param_5;
    do {
      if (0 < (int)uVar3) {
        local_1a0 = 0;
        lVar39 = local_220 * (long)local_9c;
        lVar32 = local_220 * (long)local_c4;
        local_1a4 = local_214;
        local_1b8 = local_230;
        local_1b0 = local_228;
        do {
          if ((0 < (int)uVar10) && (0 < (int)uVar5)) {
            uVar28 = 0;
            lVar33 = local_1a0 * (long)local_98;
            lVar36 = local_1a0 * (long)local_c0;
            local_13c = local_1a4;
            plVar17 = local_1b0;
            plVar18 = local_1b8;
            do {
              if (0 < (int)uVar4) {
                uVar44 = 0;
                iVar43 = (int)local_220 * iVar7 + (int)local_1a0 * iVar8 * uVar10 +
                         (int)uVar28 * iVar8;
                lVar34 = uVar28 * (long)local_94;
                lVar37 = uVar28 * (long)local_bc;
                plVar35 = plVar17;
                plVar45 = plVar18;
                uVar25 = local_13c;
                do {
                  if ((uVar4 < 2) ||
                     (iVar9 = (int)uVar44 * uVar4, iVar40 = iVar43 + iVar9,
                     (lVar27 != 1 || lVar30 != 1) ||
                     (iVar40 + (int)(uVar26 - 1) < iVar40 || uVar26 - 1 >> 0x20 != 0))) {
                    uVar24 = 0;
LAB_00383c5c:
                    iVar40 = uVar25 + (int)uVar24;
                    lVar41 = lVar30 * 8 * uVar24;
                    lVar20 = lVar27 * 8 * uVar24;
                    lVar23 = uVar26 - uVar24;
                    do {
                      plVar42 = (long *)((long)plVar45 + lVar20);
                      plVar22 = (long *)((long)plVar35 + lVar41);
                      lVar41 = lVar41 + lVar30 * 8;
                      lVar20 = lVar20 + lVar27 * 8;
                      lVar38 = *plVar42 - *plVar22;
                      lVar2 = *(long *)(param_1 + 0x40);
                      if (*(long *)(param_1 + 0x40) <= lVar38) {
                        lVar2 = lVar38;
                      }
                      lVar38 = *(long *)(param_1 + 0x48);
                      if (lVar2 <= *(long *)(param_1 + 0x48)) {
                        lVar38 = lVar2;
                      }
                      lVar23 = lVar23 + -1;
                      *(long *)(param_7 + (long)iVar40 * 8) = lVar38;
                      iVar40 = iVar40 + 1;
                    } while (lVar23 != 0);
                  }
                  else {
                    uVar1 = iVar43 + iVar9;
                    uVar21 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
                    plVar42 = (long *)(param_7 + uVar21);
                    lVar41 = uVar44 * (long)local_90;
                    uVar24 = 0;
                    lVar20 = uVar44 * (long)local_b8;
                    plVar22 = (long *)(param_7 + uVar26 * 8 + uVar21);
                    if (((param_3 + lVar39 + lVar33 + lVar34 + lVar41 < plVar22 &&
                          plVar42 < param_3 + lVar39 + uVar26 + lVar33 + lVar34 + lVar41) ||
                        (param_5 + lVar32 + lVar36 + lVar37 + lVar20 < plVar22 &&
                         plVar42 < param_5 + lVar32 + uVar26 + lVar36 + lVar37 + lVar20)) ||
                       ((long *)(param_1 + 0x48U) < plVar22 && plVar42 < (long *)(param_1 + 0x49U)))
                    goto LAB_00383c5c;
                    plVar22 = plVar35;
                    uVar24 = uVar19;
                    plVar42 = plVar45;
                    uVar1 = uVar25;
                    do {
                      uVar21 = (ulong)uVar1;
                      lVar41 = *plVar42;
                      plVar14 = plVar42 + 1;
                      uVar48 = *(ulong *)(param_1 + 0x40);
                      uVar49 = *(ulong *)(param_1 + 0x48);
                      uVar13 = uVar1 >> 0x1f;
                      plVar42 = plVar42 + lVar27 * 2;
                      uVar46 = lVar41 - *plVar22;
                      uVar47 = *plVar14 - plVar22[1];
                      uVar46 = uVar46 ^ (uVar46 ^ uVar48) & -(ulong)((long)uVar46 < (long)uVar48);
                      uVar47 = uVar47 ^ (uVar47 ^ uVar48) & -(ulong)((long)uVar47 < (long)uVar48);
                      plVar22 = plVar22 + lVar30 * 2;
                      uVar24 = uVar24 - 2;
                      uVar1 = uVar1 + 2;
                      puVar11 = (ulong *)(param_7 +
                                         (-(ulong)uVar13 & 0xfffffff800000000 | uVar21 << 3));
                      puVar11[1] = uVar47 ^ (uVar47 ^ uVar49) &
                                            -(ulong)((long)uVar49 < (long)uVar47);
                      *puVar11 = uVar46 ^ (uVar46 ^ uVar49) & -(ulong)((long)uVar49 < (long)uVar46);
                    } while (uVar24 != 0);
                    uVar24 = uVar19;
                    if (uVar19 != uVar26) goto LAB_00383c5c;
                  }
                  uVar44 = uVar44 + 1;
                  plVar45 = plVar45 + local_90;
                  plVar35 = plVar35 + local_b8;
                  uVar25 = uVar25 + uVar4;
                } while (uVar44 != uVar5);
              }
              uVar28 = uVar28 + 1;
              plVar18 = plVar18 + local_94;
              plVar17 = plVar17 + local_bc;
              local_13c = local_13c + iVar8;
            } while (uVar28 != uVar10);
          }
          local_1b8 = local_1b8 + local_98;
          local_1a0 = local_1a0 + 1;
          local_1b0 = local_1b0 + local_c0;
          local_1a4 = local_1a4 + iVar8 * uVar10;
        } while (local_1a0 != uVar3);
      }
      local_230 = local_230 + local_9c;
      local_220 = local_220 + 1;
      local_228 = local_228 + local_c4;
      local_214 = local_214 + iVar7;
    } while (local_220 != uVar6);
  }
  if (*(long *)(lVar12 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

