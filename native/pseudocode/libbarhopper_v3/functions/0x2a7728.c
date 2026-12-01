// rea decompile_all
// name: FUN_002a7728
// address: 0x2a7728
// body: available
// range: 0x2a7728-0x2a7a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a7a30 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2a7a34 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7728(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 long *param_5,int *param_6,long param_7)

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
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  int iVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long *plVar30;
  long *plVar31;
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
  iVar22 = *param_6;
  if (4 < iVar22) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = 4 - iVar22;
  local_c8 = 4;
  if (0 < (int)uVar2) {
    uVar12 = (ulong)uVar2;
    if (uVar2 < 8) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar12 & 0xfffffff8;
      puVar16 = auStack_b0;
      uVar18 = uVar14;
      do {
        puVar16[-1] = 0x100000001;
        puVar16[-2] = 0x100000001;
        puVar16[1] = 0x100000001;
        *puVar16 = 0x100000001;
        uVar18 = uVar18 - 8;
        puVar16 = puVar16 + 4;
      } while (uVar18 != 0);
      if (uVar14 == uVar12) goto LAB_002a77f8;
    }
    lVar13 = uVar12 - uVar14;
    piVar15 = local_c0 + uVar14;
    do {
      lVar13 = lVar13 + -1;
      *piVar15 = 1;
      piVar15 = piVar15 + 1;
    } while (lVar13 != 0);
  }
LAB_002a77f8:
  piVar15 = *(int **)(param_6 + 2);
  if (iVar22 < 6) {
    piVar15 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar2,piVar15,(long)iVar22 << 2);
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
  piVar15 = __ptr;
  if (local_c8 < 6) {
    piVar15 = local_c0;
  }
  iVar22 = *piVar15;
  if (0 < iVar22) {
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
    lVar17 = (long)uStack_b8._4_4_;
    lVar13 = 0;
    puVar1 = (uint *)(__ptr + 3);
    piVar4 = __ptr + 2;
    if (local_c8 < 6) {
      puVar1 = (uint *)((long)&uStack_b8 + 4);
      piVar4 = (int *)&uStack_b8;
    }
    do {
      iVar26 = piVar5[1];
      if (0 < iVar26) {
        iVar22 = *piVar4;
        lVar23 = 0;
        lVar19 = param_7;
        plVar20 = param_5;
        plVar21 = param_3;
        do {
          if (0 < iVar22) {
            uVar12 = (ulong)*puVar1;
            lVar29 = 0;
            plVar24 = plVar21;
            plVar25 = plVar20;
            lVar27 = lVar19;
            do {
              if (0 < (int)uVar12) {
                lVar28 = 0;
                plVar30 = plVar24;
                plVar31 = plVar25;
                do {
                  lVar10 = *plVar30;
                  lVar11 = *plVar31;
                  plVar31 = plVar31 + uStack_70._4_4_;
                  plVar30 = plVar30 + uStack_90._4_4_;
                  *(bool *)(lVar27 + lVar28) = lVar10 <= lVar11;
                  uVar12 = (ulong)(int)*puVar1;
                  lVar28 = lVar28 + 1;
                } while (lVar28 < (long)uVar12);
                iVar22 = *piVar4;
              }
              lVar29 = lVar29 + 1;
              lVar27 = lVar27 + lVar17;
              plVar25 = plVar25 + (int)uStack_70;
              plVar24 = plVar24 + (int)uStack_90;
            } while (lVar29 < iVar22);
            iVar26 = piVar5[1];
          }
          lVar23 = lVar23 + 1;
          lVar19 = lVar19 + (int)uStack_b8 * lVar17;
          plVar20 = plVar20 + local_78._4_4_;
          plVar21 = plVar21 + local_98._4_4_;
        } while (lVar23 < iVar26);
        iVar22 = *piVar15;
      }
      lVar13 = lVar13 + 1;
      param_7 = param_7 + (long)local_c0[1] * (long)(int)uStack_b8 * lVar17;
      param_5 = param_5 + (int)local_78;
      param_3 = param_3 + (int)local_98;
    } while (lVar13 < iVar22);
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

