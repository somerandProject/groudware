// rea decompile_all
// name: FUN_002a5a80
// address: 0x2a5a80
// body: available
// range: 0x2a5a80-0x2a5ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a5ef0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2a5ef4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a5a80(uint *param_1,undefined8 param_2,char *param_3,undefined8 param_4,char *param_5,
                 int *param_6,long param_7)

{
  int *piVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int *__ptr;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  char *pcVar21;
  char *pcVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  int *piVar28;
  undefined8 *puVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  char *pcVar35;
  char *pcVar36;
  char *pcVar37;
  char *pcVar38;
  long lVar39;
  uint uVar40;
  long local_168;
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
  
  lVar14 = tpidr_el0;
  local_68 = *(long *)(lVar14 + 0x28);
  FUN_002658b4(param_2,param_4,&local_e8,&local_108);
  iVar23 = *param_6;
  if (4 < iVar23) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = 4 - iVar23;
  local_c8 = 4;
  if (0 < (int)uVar13) {
    uVar24 = (ulong)uVar13;
    if (uVar13 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar24 & 0xfffffff8;
      puVar29 = auStack_b0;
      uVar30 = uVar27;
      do {
        puVar29[-1] = 0x100000001;
        puVar29[-2] = 0x100000001;
        puVar29[1] = 0x100000001;
        *puVar29 = 0x100000001;
        uVar30 = uVar30 - 8;
        puVar29 = puVar29 + 4;
      } while (uVar30 != 0);
      if (uVar27 == uVar24) goto LAB_002a5b54;
    }
    lVar25 = uVar24 - uVar27;
    piVar28 = local_c0 + uVar27;
    do {
      lVar25 = lVar25 + -1;
      *piVar28 = 1;
      piVar28 = piVar28 + 1;
    } while (lVar25 != 0);
  }
LAB_002a5b54:
  piVar28 = *(int **)(param_6 + 2);
  if (iVar23 < 6) {
    piVar28 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar13,piVar28,(long)iVar23 << 2);
  __ptr = (int *)CONCAT44(local_c0[1],local_c0[0]);
  auStack_b0[2] = uStack_e0;
  auStack_b0[1] = local_e8;
  uStack_90 = uStack_d0;
  uVar17 = uStack_90;
  local_98 = local_d8;
  uVar16 = local_98;
  uStack_80 = uStack_100;
  local_88 = local_108;
  uStack_70 = uStack_f0;
  uVar19 = uStack_70;
  local_78 = local_f8;
  uVar18 = local_78;
  piVar28 = __ptr;
  if (local_c8 < 6) {
    piVar28 = local_c0;
  }
  iVar23 = *piVar28;
  if (0 < iVar23) {
    uVar9 = param_1[6];
    uVar13 = param_1[2];
    uVar6 = param_1[3];
    local_98._4_4_ = (int)((ulong)local_d8 >> 0x20);
    lVar25 = (long)uStack_b8._4_4_;
    uStack_90._0_4_ = (int)uStack_d0;
    local_78._0_4_ = (int)local_f8;
    uVar4 = *param_1;
    uVar7 = param_1[1];
    uVar5 = param_1[4];
    uVar8 = param_1[5];
    uStack_90._4_4_ = (int)((ulong)uStack_d0 >> 0x20);
    local_78._4_4_ = (int)((ulong)local_f8 >> 0x20);
    uStack_70._4_4_ = (int)((ulong)uStack_f0 >> 0x20);
    uStack_70._0_4_ = (int)uStack_f0;
    local_98._0_4_ = (int)local_d8;
    piVar1 = __ptr + 2;
    piVar15 = __ptr;
    if (local_c8 < 6) {
      piVar1 = (int *)&uStack_b8;
      piVar15 = local_c0;
    }
    uVar11 = ~(uint)(-1L << ((ulong)-uVar9 & 0x3f));
    uVar12 = ~(uint)(-1L << ((ulong)-uVar6 & 0x3f));
    puVar2 = (uint *)(__ptr + 3);
    if (local_c8 < 6) {
      puVar2 = (uint *)((long)&uStack_b8 + 4);
    }
    local_168 = 0;
    do {
      iVar20 = piVar15[1];
      if (0 < iVar20) {
        lVar32 = 0;
        iVar23 = *piVar1;
        pcVar22 = param_3;
        lVar34 = param_7;
        pcVar37 = param_5;
        do {
          if (0 < iVar23) {
            uVar24 = (ulong)*puVar2;
            lVar39 = 0;
            pcVar21 = pcVar22;
            lVar26 = lVar34;
            pcVar38 = pcVar37;
            do {
              if (0 < (int)uVar24) {
                lVar31 = 0;
                pcVar35 = pcVar38;
                pcVar36 = pcVar21;
                do {
                  uVar40 = uVar7 + (int)*pcVar36 << (ulong)(uVar4 & 0x1f);
                  if (uVar40 == uVar13) {
                    lVar33 = (long)(int)uVar13;
                    if (uVar13 != 0x80000000) goto LAB_002a5e44;
                    uVar40 = 0x7fffffff;
                  }
                  else {
                    lVar33 = (long)(int)uVar40;
LAB_002a5e44:
                    lVar33 = lVar33 * (int)uVar13;
                    lVar3 = 0x40000000;
                    if (lVar33 < 0) {
                      lVar3 = -0x3fffffff;
                    }
                    uVar24 = lVar3 + lVar33;
                    uVar30 = uVar24 + 0x7fffffff;
                    if (-1 < (long)uVar24) {
                      uVar30 = uVar24;
                    }
                    uVar40 = (uint)(uVar30 >> 0x1f);
                  }
                  iVar23 = (int)uVar40 >> (-uVar6 & 0x1f);
                  uVar10 = uVar5 + (int)*pcVar35 << (ulong)(uVar4 & 0x1f);
                  if (((int)uVar12 >> 1) - ((int)uVar40 >> 0x1f) < (int)(uVar40 & uVar12)) {
                    iVar23 = iVar23 + 1;
                  }
                  if (uVar10 == uVar8) {
                    lVar33 = (long)(int)uVar8;
                    if (uVar8 != 0x80000000) goto LAB_002a5dc0;
                    uVar40 = 0x7fffffff;
                  }
                  else {
                    lVar33 = (long)(int)uVar10;
LAB_002a5dc0:
                    lVar33 = lVar33 * (int)uVar8;
                    lVar3 = 0x40000000;
                    if (lVar33 < 0) {
                      lVar3 = -0x3fffffff;
                    }
                    uVar24 = lVar3 + lVar33;
                    uVar30 = uVar24 + 0x7fffffff;
                    if (-1 < (long)uVar24) {
                      uVar30 = uVar24;
                    }
                    uVar40 = (uint)(uVar30 >> 0x1f);
                  }
                  iVar20 = (int)uVar40 >> (-uVar9 & 0x1f);
                  if (((int)uVar11 >> 1) - ((int)uVar40 >> 0x1f) < (int)(uVar40 & uVar11)) {
                    iVar20 = iVar20 + 1;
                  }
                  *(bool *)(lVar26 + lVar31) = iVar20 <= iVar23;
                  uVar24 = (ulong)(int)*puVar2;
                  lVar31 = lVar31 + 1;
                  pcVar35 = pcVar35 + uStack_70._4_4_;
                  pcVar36 = pcVar36 + uStack_90._4_4_;
                } while (lVar31 < (long)uVar24);
                iVar23 = *piVar1;
              }
              lVar39 = lVar39 + 1;
              lVar26 = lVar26 + lVar25;
              pcVar38 = pcVar38 + (int)uStack_70;
              pcVar21 = pcVar21 + (int)uStack_90;
            } while (lVar39 < iVar23);
            iVar20 = piVar15[1];
          }
          lVar32 = lVar32 + 1;
          lVar34 = lVar34 + (int)uStack_b8 * lVar25;
          pcVar37 = pcVar37 + local_78._4_4_;
          pcVar22 = pcVar22 + local_98._4_4_;
        } while (lVar32 < iVar20);
        iVar23 = *piVar28;
      }
      local_168 = local_168 + 1;
      param_7 = param_7 + (long)local_c0[1] * (long)(int)uStack_b8 * lVar25;
      param_5 = param_5 + (int)local_78;
      param_3 = param_3 + (int)local_98;
    } while (local_168 < iVar23);
  }
  local_98 = uVar16;
  uStack_90 = uVar17;
  local_78 = uVar18;
  uStack_70 = uVar19;
  if ((__ptr != (int *)0x0) && (5 < local_c8)) {
    free(__ptr);
  }
  if (*(long *)(lVar14 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

