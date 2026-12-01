// rea decompile_all
// name: FUN_00382bac
// address: 0x382bac
// body: available
// range: 0x382bac-0x3831c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3831c0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3831c4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00382bac(long param_1,undefined8 param_2,int *param_3,undefined8 param_4,
                 undefined8 *param_5,int *param_6,long param_7)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auVar14 [16];
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  undefined8 *puVar18;
  int *piVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint *puVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  int iVar38;
  undefined8 *puVar39;
  long lVar40;
  int *piVar41;
  int iVar42;
  ulong uVar43;
  int *piVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 uVar47;
  undefined4 uVar48;
  int *local_230;
  undefined8 *local_228;
  ulong local_220;
  uint local_214;
  int *local_1b8;
  undefined8 *local_1b0;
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
  
  lVar13 = tpidr_el0;
  local_68 = *(long *)(lVar13 + 0x28);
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
      puVar18 = &local_70;
      uVar20 = uVar28;
      do {
        *(undefined4 *)(puVar18 + -1) = 1;
        *(undefined4 *)((long)puVar18 + -4) = 1;
        puVar18[-2] = 0x100000001;
        *(undefined4 *)(puVar18 + 1) = 1;
        *(undefined4 *)((long)puVar18 + 0xc) = 1;
        *puVar18 = 0x100000001;
        uVar20 = uVar20 - 8;
        puVar18 = puVar18 + 4;
      } while (uVar20 != 0);
      if (uVar28 == uVar26) goto LAB_00382c7c;
    }
    lVar27 = uVar26 - uVar28;
    puVar29 = auStack_78 + (uVar28 - 2);
    do {
      lVar27 = lVar27 + -1;
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    } while (lVar27 != 0);
  }
LAB_00382c7c:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar10 * 4),param_6 + 2,(long)iVar7 << 2);
  puVar29 = local_80 + 2;
  puVar16 = local_80 + 3;
  puVar17 = local_80 + 4;
  if (local_88 < 6) {
    puVar29 = auStack_78;
    puVar16 = auStack_78 + 1;
    puVar17 = (uint *)&local_70;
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
  uVar4 = *puVar17;
  uVar26 = (ulong)uVar4;
  uVar5 = *puVar16;
  uVar6 = *puVar29;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < (int)uVar6) {
    lVar27 = (long)local_8c;
    iVar7 = uVar3 * uVar10 * uVar5 * uVar4;
    lVar30 = (long)local_b4;
    iVar8 = uVar5 * uVar4;
    uVar20 = uVar26 & 0xfffffffc;
    local_214 = 0;
    local_220 = 0;
    local_230 = param_3;
    local_228 = param_5;
    do {
      if (0 < (int)uVar3) {
        local_1a0 = 0;
        lVar37 = local_220 * (long)local_9c;
        lVar31 = local_220 * (long)local_c4;
        local_1a4 = local_214;
        local_1b8 = local_230;
        local_1b0 = local_228;
        do {
          if ((0 < (int)uVar10) && (0 < (int)uVar5)) {
            uVar28 = 0;
            lVar32 = local_1a0 * (long)local_98;
            lVar35 = local_1a0 * (long)local_c0;
            local_13c = local_1a4;
            puVar18 = local_1b0;
            piVar19 = local_1b8;
            do {
              if (0 < (int)uVar4) {
                uVar43 = 0;
                iVar42 = (int)local_220 * iVar7 + (int)local_1a0 * iVar8 * uVar10 +
                         (int)uVar28 * iVar8;
                lVar33 = uVar28 * (long)local_94;
                lVar36 = uVar28 * (long)local_bc;
                puVar34 = puVar18;
                piVar44 = piVar19;
                uVar25 = local_13c;
                do {
                  if ((uVar4 < 4) ||
                     (iVar9 = (int)uVar43 * uVar4, iVar38 = iVar42 + iVar9,
                     (lVar27 != 1 || lVar30 != 1) ||
                     (iVar38 + (int)(uVar26 - 1) < iVar38 || uVar26 - 1 >> 0x20 != 0))) {
                    uVar24 = 0;
LAB_0038301c:
                    iVar38 = uVar25 + (int)uVar24;
                    lVar40 = lVar30 * 4 * uVar24;
                    lVar21 = lVar27 * 4 * uVar24;
                    lVar23 = uVar26 - uVar24;
                    do {
                      piVar41 = (int *)((long)piVar44 + lVar21);
                      piVar1 = (int *)((long)puVar34 + lVar40);
                      lVar40 = lVar40 + lVar30 * 4;
                      lVar21 = lVar21 + lVar27 * 4;
                      iVar11 = *piVar41 - *piVar1;
                      iVar9 = *(int *)(param_1 + 0x2c);
                      if (*(int *)(param_1 + 0x2c) <= iVar11) {
                        iVar9 = iVar11;
                      }
                      iVar11 = *(int *)(param_1 + 0x30);
                      if (iVar9 <= *(int *)(param_1 + 0x30)) {
                        iVar11 = iVar9;
                      }
                      lVar23 = lVar23 + -1;
                      *(int *)(param_7 + (long)iVar38 * 4) = iVar11;
                      iVar38 = iVar38 + 1;
                    } while (lVar23 != 0);
                  }
                  else {
                    uVar2 = iVar42 + iVar9;
                    uVar22 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
                    piVar41 = (int *)(param_7 + uVar22);
                    lVar40 = uVar43 * (long)local_90;
                    uVar24 = 0;
                    lVar21 = uVar43 * (long)local_b8;
                    piVar1 = (int *)(param_7 + uVar26 * 4 + uVar22);
                    if (((param_3 + lVar37 + lVar32 + lVar33 + lVar40 < piVar1 &&
                          piVar41 < param_3 + lVar37 + uVar26 + lVar32 + lVar33 + lVar40) ||
                        ((int *)((long)param_5 + (lVar31 + lVar35 + lVar36 + lVar21) * 4) < piVar1
                         && piVar41 < (int *)((long)param_5 +
                                             (lVar31 + uVar26 + lVar35 + lVar36 + lVar21) * 4))) ||
                       ((int *)(param_1 + 0x30U) < piVar1 && piVar41 < (int *)(param_1 + 0x31U)))
                    goto LAB_0038301c;
                    uVar24 = uVar20;
                    puVar39 = puVar34;
                    piVar41 = piVar44;
                    uVar2 = uVar25;
                    do {
                      uVar22 = (ulong)uVar2;
                      uVar47 = (undefined4)*(undefined8 *)(param_1 + 0x2c);
                      uVar15 = uVar2 >> 0x1f;
                      auVar45._0_4_ = *piVar41 - (int)*puVar39;
                      auVar45._4_4_ = piVar41[1] - (int)((ulong)*puVar39 >> 0x20);
                      auVar45._8_4_ = piVar41[2] - (int)puVar39[1];
                      auVar45._12_4_ = piVar41[3] - (int)((ulong)puVar39[1] >> 0x20);
                      uVar48 = (undefined4)*(undefined8 *)(param_1 + 0x30);
                      auVar46._4_4_ = uVar47;
                      auVar46._0_4_ = uVar47;
                      auVar46._8_4_ = uVar47;
                      auVar46._12_4_ = uVar47;
                      auVar46 = NEON_smax(auVar45,auVar46,4);
                      piVar41 = piVar41 + lVar27 * 4;
                      puVar39 = puVar39 + lVar30 * 2;
                      uVar24 = uVar24 - 4;
                      auVar14._4_4_ = uVar48;
                      auVar14._0_4_ = uVar48;
                      auVar14._8_4_ = uVar48;
                      auVar14._12_4_ = uVar48;
                      auVar46 = NEON_smin(auVar46,auVar14,4);
                      uVar2 = uVar2 + 4;
                      puVar12 = (undefined8 *)
                                (param_7 + (-(ulong)uVar15 & 0xfffffffc00000000 | uVar22 << 2));
                      puVar12[1] = auVar46._8_8_;
                      *puVar12 = auVar46._0_8_;
                    } while (uVar24 != 0);
                    uVar24 = uVar20;
                    if (uVar20 != uVar26) goto LAB_0038301c;
                  }
                  uVar43 = uVar43 + 1;
                  piVar44 = piVar44 + local_90;
                  puVar34 = (undefined8 *)((long)puVar34 + (long)local_b8 * 4);
                  uVar25 = uVar25 + uVar4;
                } while (uVar43 != uVar5);
              }
              uVar28 = uVar28 + 1;
              piVar19 = piVar19 + local_94;
              puVar18 = (undefined8 *)((long)puVar18 + (long)local_bc * 4);
              local_13c = local_13c + iVar8;
            } while (uVar28 != uVar10);
          }
          local_1b8 = local_1b8 + local_98;
          local_1a0 = local_1a0 + 1;
          local_1b0 = (undefined8 *)((long)local_1b0 + (long)local_c0 * 4);
          local_1a4 = local_1a4 + iVar8 * uVar10;
        } while (local_1a0 != uVar3);
      }
      local_230 = local_230 + local_9c;
      local_220 = local_220 + 1;
      local_228 = (undefined8 *)((long)local_228 + (long)local_c4 * 4);
      local_214 = local_214 + iVar7;
    } while (local_220 != uVar6);
  }
  if (*(long *)(lVar13 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

