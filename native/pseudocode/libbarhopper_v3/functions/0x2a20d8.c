// rea decompile_all
// name: FUN_002a20d8
// address: 0x2a20d8
// body: available
// range: 0x2a20d8-0x2a2543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a253c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2a2540 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a20d8(code *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int *param_6,long param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int *__ptr;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  int *piVar26;
  undefined8 *puVar27;
  int iVar28;
  ulong uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  undefined1 auVar40 [16];
  int local_19c;
  int local_198;
  int iStack_194;
  int local_190;
  int iStack_18c;
  int local_188;
  int local_184;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  undefined8 uStack_d0;
  int local_c8;
  int local_c0 [2];
  undefined8 uStack_b8;
  undefined8 auStack_b0 [3];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  FUN_002658b4(param_2,param_4,local_e8,local_108);
  iVar3 = *param_6;
  if (4 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = 4 - iVar3;
  local_c8 = 4;
  if (0 < (int)uVar5) {
    uVar23 = (ulong)uVar5;
    if (uVar5 < 8) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar23 & 0xfffffff8;
      puVar27 = auStack_b0;
      uVar29 = uVar25;
      do {
        puVar27[-1] = 0x100000001;
        puVar27[-2] = 0x100000001;
        puVar27[1] = 0x100000001;
        *puVar27 = 0x100000001;
        uVar29 = uVar29 - 8;
        puVar27 = puVar27 + 4;
      } while (uVar29 != 0);
      if (uVar25 == uVar23) goto LAB_002a21ac;
    }
    lVar24 = uVar23 - uVar25;
    piVar26 = local_c0 + uVar25;
    do {
      lVar24 = lVar24 + -1;
      *piVar26 = 1;
      piVar26 = piVar26 + 1;
    } while (lVar24 != 0);
  }
LAB_002a21ac:
  piVar26 = *(int **)(param_6 + 2);
  if (iVar3 < 6) {
    piVar26 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar5,piVar26,(long)iVar3 << 2);
  iVar3 = local_c8;
  __ptr = (int *)CONCAT44(local_c0[1],local_c0[0]);
  auStack_b0[2] = local_e8._8_8_;
  auStack_b0[1] = local_e8._0_8_;
  uStack_90 = uStack_d0;
  uVar12 = uStack_90;
  local_98 = local_d8;
  uVar9 = local_98;
  uStack_80 = local_108._8_8_;
  local_88 = local_108._0_8_;
  uStack_70 = uStack_f0;
  uVar18 = uStack_70;
  local_78 = local_f8;
  uVar15 = local_78;
  piVar26 = __ptr;
  if (local_c8 < 6) {
    piVar26 = local_c0;
  }
  iVar21 = *piVar26;
  if (0 < iVar21) {
    local_98._0_4_ = (int)local_d8;
    iVar8 = (int)local_98;
    local_98._4_4_ = (int)((ulong)local_d8 >> 0x20);
    iVar10 = local_98._4_4_;
    piVar7 = __ptr;
    if (local_c8 < 6) {
      piVar7 = local_c0;
    }
    uStack_90._0_4_ = (int)uStack_d0;
    iVar11 = (int)uStack_90;
    piVar1 = __ptr + 2;
    if (local_c8 < 6) {
      piVar1 = (int *)&uStack_b8;
    }
    uStack_70._0_4_ = (int)uStack_f0;
    iVar17 = (int)uStack_70;
    local_78._0_4_ = (int)local_f8;
    iVar14 = (int)local_78;
    local_19c = 0;
    local_78._4_4_ = (int)((ulong)local_f8 >> 0x20);
    iVar16 = local_78._4_4_;
    uStack_90._4_4_ = (int)((ulong)uStack_d0 >> 0x20);
    iVar13 = uStack_90._4_4_;
    uStack_70._4_4_ = (int)((ulong)uStack_f0 >> 0x20);
    iVar19 = uStack_70._4_4_;
    piVar2 = __ptr + 3;
    if (local_c8 < 6) {
      piVar2 = (int *)((long)&uStack_b8 + 4);
    }
    iVar4 = (int)uStack_b8 * uStack_b8._4_4_;
    local_190 = 0;
    iStack_18c = 0;
    local_188 = 0;
    local_184 = 0;
    local_198 = 0;
    iStack_194 = 0;
    local_98 = uVar9;
    uStack_90 = uVar12;
    local_78 = uVar15;
    uStack_70 = uVar18;
    do {
      iVar22 = piVar7[1];
      if (0 < iVar22) {
        iVar21 = 0;
        iVar30 = local_188;
        iVar28 = local_184;
        iVar31 = local_190;
        iVar37 = iStack_18c;
        iVar35 = local_198;
        iVar32 = iStack_194;
        do {
          if (0 < *piVar1) {
            iVar22 = 0;
            iVar38 = iVar37;
            iVar36 = iVar35;
            local_128 = iVar32;
            local_124 = iVar31;
            local_120 = iVar30;
            local_11c = iVar28;
            do {
              if (0 < *piVar2) {
                if (iVar3 < 6) {
                  iVar39 = 0;
                  iVar34 = local_128;
                  iVar33 = local_124;
                  do {
                    auVar40 = FUN_004431a8(param_3,iVar33);
                    local_e8 = auVar40;
                    auVar40 = FUN_004431a8(param_5,iVar34);
                    local_108 = auVar40;
                    bVar20 = (*param_1)(local_e8,local_108);
                    *(byte *)(param_7 + (iVar36 + iVar39)) = bVar20 & 1;
                    iVar39 = iVar39 + 1;
                    iVar34 = iVar34 + iVar19;
                    iVar33 = iVar33 + iVar13;
                  } while (iVar39 < uStack_b8._4_4_);
                }
                else {
                  iVar39 = 0;
                  iVar34 = local_120;
                  iVar33 = local_11c;
                  do {
                    auVar40 = FUN_004431a8(param_3,iVar33);
                    local_e8 = auVar40;
                    auVar40 = FUN_004431a8(param_5,iVar34);
                    local_108 = auVar40;
                    bVar20 = (*param_1)(local_e8,local_108);
                    *(byte *)(param_7 + (iVar38 + iVar39)) = bVar20 & 1;
                    iVar39 = iVar39 + 1;
                    iVar34 = iVar34 + iVar19;
                    iVar33 = iVar33 + iVar13;
                  } while (iVar39 < __ptr[3]);
                }
              }
              iVar22 = iVar22 + 1;
              local_128 = local_128 + iVar17;
              iVar36 = iVar36 + uStack_b8._4_4_;
              iVar38 = iVar38 + uStack_b8._4_4_;
              local_124 = local_124 + iVar11;
              local_120 = local_120 + iVar17;
              local_11c = local_11c + iVar11;
            } while (iVar22 < *piVar1);
            iVar22 = piVar7[1];
          }
          iVar21 = iVar21 + 1;
          iVar35 = iVar35 + iVar4;
          iVar32 = iVar32 + iVar16;
          iVar31 = iVar31 + iVar10;
          iVar37 = iVar37 + iVar4;
          iVar30 = iVar30 + iVar16;
          iVar28 = iVar28 + iVar10;
        } while (iVar21 < iVar22);
        iVar21 = *piVar26;
      }
      local_19c = local_19c + 1;
      local_198 = local_198 + iVar4 * local_c0[1];
      iStack_194 = iStack_194 + iVar14;
      local_190 = local_190 + iVar8;
      iStack_18c = iStack_18c + iVar4 * local_c0[1];
      local_188 = local_188 + iVar14;
      local_184 = local_184 + iVar8;
    } while (local_19c < iVar21);
  }
  if ((__ptr != (int *)0x0) && (5 < iVar3)) {
    free(__ptr);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

