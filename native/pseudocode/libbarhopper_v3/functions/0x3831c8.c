// rea decompile_all
// name: FUN_003831c8
// address: 0x3831c8
// body: available
// range: 0x3831c8-0x3837eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3837e4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3837e8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003831c8(long param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                 undefined8 *param_5,int *param_6,long param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  long lVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined8 *puVar15;
  float *pfVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  uint *puVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined8 *puVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  int iVar36;
  long lVar37;
  float *pfVar38;
  int iVar39;
  ulong uVar40;
  float *pfVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float *local_230;
  undefined8 *local_228;
  ulong local_220;
  uint local_214;
  float *local_1b8;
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
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  FUN_002ee3a4(param_2,param_4,auStack_b0,auStack_d8);
  iVar6 = *param_6;
  if (5 < iVar6) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar9 = 5 - iVar6;
  local_88 = 5;
  if (0 < (int)uVar9) {
    uVar24 = (ulong)uVar9;
    if (uVar9 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar24 & 0xfffffff8;
      puVar15 = &local_70;
      uVar17 = uVar26;
      do {
        *(undefined4 *)(puVar15 + -1) = 1;
        *(undefined4 *)((long)puVar15 + -4) = 1;
        puVar15[-2] = 0x100000001;
        *(undefined4 *)(puVar15 + 1) = 1;
        *(undefined4 *)((long)puVar15 + 0xc) = 1;
        *puVar15 = 0x100000001;
        uVar17 = uVar17 - 8;
        puVar15 = puVar15 + 4;
      } while (uVar17 != 0);
      if (uVar26 == uVar24) goto LAB_00383298;
    }
    lVar25 = uVar24 - uVar26;
    puVar27 = auStack_78 + (uVar26 - 2);
    do {
      lVar25 = lVar25 + -1;
      *puVar27 = 1;
      puVar27 = puVar27 + 1;
    } while (lVar25 != 0);
  }
LAB_00383298:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar9 * 4),param_6 + 2,(long)iVar6 << 2);
  puVar27 = local_80 + 2;
  puVar13 = local_80 + 3;
  puVar14 = local_80 + 4;
  if (local_88 < 6) {
    puVar27 = auStack_78;
    puVar13 = auStack_78 + 1;
    puVar14 = (uint *)&local_70;
  }
  uVar9 = *puVar27;
  puVar27 = local_80 + 1;
  if (local_88 < 6) {
    puVar27 = (uint *)((long)&local_80 + 4);
  }
  uVar2 = *puVar27;
  puVar27 = local_80;
  if (local_88 < 6) {
    puVar27 = (uint *)&local_80;
  }
  uVar3 = *puVar14;
  uVar24 = (ulong)uVar3;
  uVar4 = *puVar13;
  uVar5 = *puVar27;
  if ((local_80 != (uint *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < (int)uVar5) {
    lVar25 = (long)local_8c;
    iVar6 = uVar2 * uVar9 * uVar4 * uVar3;
    lVar28 = (long)local_b4;
    iVar7 = uVar4 * uVar3;
    uVar17 = uVar24 & 0xfffffffc;
    local_214 = 0;
    local_220 = 0;
    local_230 = param_3;
    local_228 = param_5;
    do {
      if (0 < (int)uVar2) {
        local_1a0 = 0;
        lVar35 = local_220 * (long)local_9c;
        lVar29 = local_220 * (long)local_c4;
        local_1a4 = local_214;
        local_1b8 = local_230;
        local_1b0 = local_228;
        do {
          if ((0 < (int)uVar9) && (0 < (int)uVar4)) {
            uVar26 = 0;
            lVar30 = local_1a0 * (long)local_98;
            lVar33 = local_1a0 * (long)local_c0;
            local_13c = local_1a4;
            puVar15 = local_1b0;
            pfVar16 = local_1b8;
            do {
              if (0 < (int)uVar3) {
                uVar40 = 0;
                iVar39 = (int)local_220 * iVar6 + (int)local_1a0 * iVar7 * uVar9 +
                         (int)uVar26 * iVar7;
                lVar31 = uVar26 * (long)local_94;
                lVar34 = uVar26 * (long)local_bc;
                puVar32 = puVar15;
                pfVar41 = pfVar16;
                uVar23 = local_13c;
                do {
                  if ((uVar3 < 4) ||
                     (iVar8 = (int)uVar40 * uVar3, iVar36 = iVar39 + iVar8,
                     (lVar25 != 1 || lVar28 != 1) ||
                     (iVar36 + (int)(uVar24 - 1) < iVar36 || uVar24 - 1 >> 0x20 != 0))) {
                    uVar22 = 0;
LAB_00383638:
                    iVar36 = uVar23 + (int)uVar22;
                    lVar37 = lVar28 * 4 * uVar22;
                    lVar18 = lVar25 * 4 * uVar22;
                    lVar21 = uVar24 - uVar22;
                    do {
                      pfVar38 = (float *)((long)pfVar41 + lVar18);
                      pfVar10 = (float *)((long)puVar32 + lVar37);
                      lVar37 = lVar37 + lVar28 * 4;
                      lVar18 = lVar18 + lVar25 * 4;
                      fVar42 = *pfVar38 - *pfVar10;
                      fVar43 = *(float *)(param_1 + 0x34);
                      if (*(float *)(param_1 + 0x34) <= fVar42) {
                        fVar43 = fVar42;
                      }
                      fVar42 = *(float *)(param_1 + 0x38);
                      if (fVar43 <= *(float *)(param_1 + 0x38)) {
                        fVar42 = fVar43;
                      }
                      lVar21 = lVar21 + -1;
                      *(float *)(param_7 + (long)iVar36 * 4) = fVar42;
                      iVar36 = iVar36 + 1;
                    } while (lVar21 != 0);
                  }
                  else {
                    uVar1 = iVar39 + iVar8;
                    uVar19 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                    pfVar38 = (float *)(param_7 + uVar19);
                    lVar37 = uVar40 * (long)local_90;
                    uVar22 = 0;
                    lVar18 = uVar40 * (long)local_b8;
                    pfVar10 = (float *)(param_7 + uVar24 * 4 + uVar19);
                    if (((param_3 + lVar35 + lVar30 + lVar31 + lVar37 < pfVar10 &&
                          pfVar38 < param_3 + lVar35 + uVar24 + lVar30 + lVar31 + lVar37) ||
                        ((float *)((long)param_5 + (lVar29 + lVar33 + lVar34 + lVar18) * 4) <
                         pfVar10 &&
                         pfVar38 < (float *)((long)param_5 +
                                            (lVar29 + uVar24 + lVar33 + lVar34 + lVar18) * 4))) ||
                       ((float *)(param_1 + 0x38U) < pfVar10 && pfVar38 < (float *)(param_1 + 0x39U)
                       )) goto LAB_00383638;
                    puVar20 = puVar32;
                    uVar22 = uVar17;
                    pfVar38 = pfVar41;
                    uVar1 = uVar23;
                    do {
                      uVar19 = (ulong)uVar1;
                      fVar46 = (float)*(undefined8 *)(param_1 + 0x34);
                      fVar47 = (float)*(undefined8 *)(param_1 + 0x38);
                      uVar12 = uVar1 >> 0x1f;
                      fVar43 = *pfVar38 - (float)*puVar20;
                      fVar42 = pfVar38[1] - (float)((ulong)*puVar20 >> 0x20);
                      fVar44 = pfVar38[2] - (float)puVar20[1];
                      fVar45 = pfVar38[3] - (float)((ulong)puVar20[1] >> 0x20);
                      fVar43 = (float)((uint)fVar43 ^
                                      ((uint)fVar43 ^ (uint)fVar46) & -(uint)(fVar43 < fVar46));
                      fVar42 = (float)((uint)fVar42 ^
                                      ((uint)fVar42 ^ (uint)fVar46) & -(uint)(fVar42 < fVar46));
                      fVar44 = (float)((uint)fVar44 ^
                                      ((uint)fVar44 ^ (uint)fVar46) & -(uint)(fVar44 < fVar46));
                      fVar45 = (float)((uint)fVar45 ^
                                      ((uint)fVar45 ^ (uint)fVar46) & -(uint)(fVar45 < fVar46));
                      pfVar38 = pfVar38 + lVar25 * 4;
                      puVar20 = puVar20 + lVar28 * 2;
                      uVar22 = uVar22 - 4;
                      uVar1 = uVar1 + 4;
                      puVar27 = (uint *)(param_7 +
                                        (-(ulong)uVar12 & 0xfffffffc00000000 | uVar19 << 2));
                      puVar27[2] = (uint)fVar44 ^
                                   ((uint)fVar44 ^ (uint)fVar47) & -(uint)(fVar47 < fVar44);
                      puVar27[3] = (uint)fVar45 ^
                                   ((uint)fVar45 ^ (uint)fVar47) & -(uint)(fVar47 < fVar45);
                      *puVar27 = (uint)fVar43 ^
                                 ((uint)fVar43 ^ (uint)fVar47) & -(uint)(fVar47 < fVar43);
                      puVar27[1] = (uint)fVar42 ^
                                   ((uint)fVar42 ^ (uint)fVar47) & -(uint)(fVar47 < fVar42);
                    } while (uVar22 != 0);
                    uVar22 = uVar17;
                    if (uVar17 != uVar24) goto LAB_00383638;
                  }
                  uVar40 = uVar40 + 1;
                  pfVar41 = pfVar41 + local_90;
                  puVar32 = (undefined8 *)((long)puVar32 + (long)local_b8 * 4);
                  uVar23 = uVar23 + uVar3;
                } while (uVar40 != uVar4);
              }
              uVar26 = uVar26 + 1;
              pfVar16 = pfVar16 + local_94;
              puVar15 = (undefined8 *)((long)puVar15 + (long)local_bc * 4);
              local_13c = local_13c + iVar7;
            } while (uVar26 != uVar9);
          }
          local_1b8 = local_1b8 + local_98;
          local_1a0 = local_1a0 + 1;
          local_1b0 = (undefined8 *)((long)local_1b0 + (long)local_c0 * 4);
          local_1a4 = local_1a4 + iVar7 * uVar9;
        } while (local_1a0 != uVar2);
      }
      local_230 = local_230 + local_9c;
      local_220 = local_220 + 1;
      local_228 = (undefined8 *)((long)local_228 + (long)local_c4 * 4);
      local_214 = local_214 + iVar6;
    } while (local_220 != uVar5);
  }
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

