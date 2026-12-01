// rea decompile_all
// name: FUN_002a4ce0
// address: 0x2a4ce0
// body: available
// range: 0x2a4ce0-0x2a4fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a4fe0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2a4fe4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a4ce0(undefined8 param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                 float *param_5,int *param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  int *__ptr;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  long lVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  float *pfVar28;
  float *pfVar29;
  float fVar30;
  float fVar31;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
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
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_002658b4(param_2,param_4,&local_e8,&local_108);
  iVar20 = *param_6;
  if (4 < iVar20) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = 4 - iVar20;
  local_c8 = 4;
  if (0 < (int)uVar2) {
    uVar10 = (ulong)uVar2;
    if (uVar2 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar10 & 0xfffffff8;
      puVar14 = auStack_b0;
      uVar16 = uVar12;
      do {
        puVar14[-1] = 0x100000001;
        puVar14[-2] = 0x100000001;
        puVar14[1] = 0x100000001;
        *puVar14 = 0x100000001;
        uVar16 = uVar16 - 8;
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar12 == uVar10) goto LAB_002a4db0;
    }
    lVar11 = uVar10 - uVar12;
    piVar13 = local_c0 + uVar12;
    do {
      lVar11 = lVar11 + -1;
      *piVar13 = 1;
      piVar13 = piVar13 + 1;
    } while (lVar11 != 0);
  }
LAB_002a4db0:
  piVar13 = *(int **)(param_6 + 2);
  if (iVar20 < 6) {
    piVar13 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar2,piVar13,(long)iVar20 << 2);
  __ptr = (int *)CONCAT44(local_c0[1],local_c0[0]);
  auStack_b0[2] = uStack_e0;
  auStack_b0[1] = local_e8;
  uStack_90 = uStack_d0;
  uVar7 = uStack_90;
  local_98 = local_d8;
  uVar6 = local_98;
  uStack_80 = uStack_100;
  local_88 = local_108;
  uStack_70 = uStack_f0;
  uVar9 = uStack_70;
  local_78 = local_f8;
  uVar8 = local_78;
  piVar13 = __ptr;
  if (local_c8 < 6) {
    piVar13 = local_c0;
  }
  iVar20 = *piVar13;
  if (0 < iVar20) {
    local_98._4_4_ = (int)((ulong)local_d8 >> 0x20);
    uStack_90._0_4_ = (int)uStack_d0;
    uStack_90._4_4_ = (int)((ulong)uStack_d0 >> 0x20);
    local_78._0_4_ = (int)local_f8;
    local_78._4_4_ = (int)((ulong)local_f8 >> 0x20);
    uStack_70._0_4_ = (int)uStack_f0;
    uStack_70._4_4_ = (int)((ulong)uStack_f0 >> 0x20);
    piVar5 = __ptr;
    if (local_c8 < 6) {
      piVar5 = local_c0;
    }
    local_98._0_4_ = (int)local_d8;
    lVar15 = (long)uStack_b8._4_4_;
    lVar11 = 0;
    puVar1 = (uint *)(__ptr + 3);
    piVar4 = __ptr + 2;
    if (local_c8 < 6) {
      puVar1 = (uint *)((long)&uStack_b8 + 4);
      piVar4 = (int *)&uStack_b8;
    }
    do {
      iVar24 = piVar5[1];
      if (0 < iVar24) {
        iVar20 = *piVar4;
        lVar21 = 0;
        lVar17 = param_7;
        pfVar18 = param_5;
        pfVar19 = param_3;
        do {
          if (0 < iVar20) {
            uVar10 = (ulong)*puVar1;
            lVar27 = 0;
            pfVar22 = pfVar19;
            pfVar23 = pfVar18;
            lVar25 = lVar17;
            do {
              if (0 < (int)uVar10) {
                lVar26 = 0;
                pfVar28 = pfVar22;
                pfVar29 = pfVar23;
                do {
                  fVar30 = *pfVar28;
                  fVar31 = *pfVar29;
                  pfVar29 = pfVar29 + uStack_70._4_4_;
                  pfVar28 = pfVar28 + uStack_90._4_4_;
                  *(bool *)(lVar25 + lVar26) = fVar31 <= fVar30;
                  uVar10 = (ulong)(int)*puVar1;
                  lVar26 = lVar26 + 1;
                } while (lVar26 < (long)uVar10);
                iVar20 = *piVar4;
              }
              lVar27 = lVar27 + 1;
              lVar25 = lVar25 + lVar15;
              pfVar23 = pfVar23 + (int)uStack_70;
              pfVar22 = pfVar22 + (int)uStack_90;
            } while (lVar27 < iVar20);
            iVar24 = piVar5[1];
          }
          lVar21 = lVar21 + 1;
          lVar17 = lVar17 + (int)uStack_b8 * lVar15;
          pfVar18 = pfVar18 + local_78._4_4_;
          pfVar19 = pfVar19 + local_98._4_4_;
        } while (lVar21 < iVar24);
        iVar20 = *piVar13;
      }
      lVar11 = lVar11 + 1;
      param_7 = param_7 + (long)local_c0[1] * (long)(int)uStack_b8 * lVar15;
      param_5 = param_5 + (int)local_78;
      param_3 = param_3 + (int)local_98;
    } while (lVar11 < iVar20);
  }
  local_98 = uVar6;
  uStack_90 = uVar7;
  local_78 = uVar8;
  uStack_70 = uVar9;
  if ((__ptr != (int *)0x0) && (5 < local_c8)) {
    free(__ptr);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

