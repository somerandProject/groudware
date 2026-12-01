// rea decompile_all
// name: FUN_002a0bc4
// address: 0x2a0bc4
// body: available
// range: 0x2a0bc4-0x2a0ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a0eb8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2a0ebc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a0bc4(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
                 char *param_5,int *param_6,long param_7)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  int *__ptr;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int iVar19;
  long lVar20;
  char *pcVar21;
  char *pcVar22;
  long lVar23;
  char *pcVar24;
  char *pcVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  char *pcVar30;
  char *pcVar31;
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
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_002658b4(param_2,param_4,&local_e8,&local_108);
  iVar19 = *param_6;
  if (4 < iVar19) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 4 - iVar19;
  local_c8 = 4;
  if (0 < (int)uVar4) {
    uVar12 = (ulong)uVar4;
    if (uVar4 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar12 & 0xfffffff8;
      puVar17 = auStack_b0;
      uVar18 = uVar15;
      do {
        puVar17[-1] = 0x100000001;
        puVar17[-2] = 0x100000001;
        puVar17[1] = 0x100000001;
        *puVar17 = 0x100000001;
        uVar18 = uVar18 - 8;
        puVar17 = puVar17 + 4;
      } while (uVar18 != 0);
      if (uVar15 == uVar12) goto LAB_002a0c94;
    }
    lVar13 = uVar12 - uVar15;
    piVar16 = local_c0 + uVar15;
    do {
      lVar13 = lVar13 + -1;
      *piVar16 = 1;
      piVar16 = piVar16 + 1;
    } while (lVar13 != 0);
  }
LAB_002a0c94:
  piVar16 = *(int **)(param_6 + 2);
  if (iVar19 < 6) {
    piVar16 = param_6 + 2;
  }
  memcpy(local_c0 + (int)uVar4,piVar16,(long)iVar19 << 2);
  __ptr = (int *)CONCAT44(local_c0[1],local_c0[0]);
  auStack_b0[2] = uStack_e0;
  auStack_b0[1] = local_e8;
  uStack_90 = uStack_d0;
  uVar9 = uStack_90;
  local_98 = local_d8;
  uVar8 = local_98;
  uStack_80 = uStack_100;
  local_88 = local_108;
  uStack_70 = uStack_f0;
  uVar11 = uStack_70;
  local_78 = local_f8;
  uVar10 = local_78;
  piVar16 = __ptr;
  if (local_c8 < 6) {
    piVar16 = local_c0;
  }
  iVar19 = *piVar16;
  if (0 < iVar19) {
    lVar13 = (long)uStack_b8._4_4_;
    local_98._4_4_ = (int)((ulong)local_d8 >> 0x20);
    uStack_90._0_4_ = (int)uStack_d0;
    local_78._0_4_ = (int)local_f8;
    local_78._4_4_ = (int)((ulong)local_f8 >> 0x20);
    uStack_90._4_4_ = (int)((ulong)uStack_d0 >> 0x20);
    uStack_70._0_4_ = (int)uStack_f0;
    uStack_70._4_4_ = (int)((ulong)uStack_f0 >> 0x20);
    local_98._0_4_ = (int)local_d8;
    piVar7 = __ptr;
    if (local_c8 < 6) {
      piVar7 = local_c0;
    }
    lVar14 = 0;
    puVar1 = (uint *)(__ptr + 3);
    piVar6 = __ptr + 2;
    if (local_c8 < 6) {
      puVar1 = (uint *)((long)&uStack_b8 + 4);
      piVar6 = (int *)&uStack_b8;
    }
    do {
      iVar26 = piVar7[1];
      if (0 < iVar26) {
        iVar19 = *piVar6;
        lVar23 = 0;
        lVar20 = param_7;
        pcVar21 = param_5;
        pcVar22 = param_3;
        do {
          if (0 < iVar19) {
            uVar12 = (ulong)*puVar1;
            lVar29 = 0;
            pcVar24 = pcVar22;
            pcVar25 = pcVar21;
            lVar27 = lVar20;
            do {
              if (0 < (int)uVar12) {
                lVar28 = 0;
                pcVar30 = pcVar24;
                pcVar31 = pcVar25;
                do {
                  cVar2 = *pcVar30;
                  cVar3 = *pcVar31;
                  pcVar31 = pcVar31 + uStack_70._4_4_;
                  pcVar30 = pcVar30 + uStack_90._4_4_;
                  *(bool *)(lVar27 + lVar28) = (cVar2 == '\0') != (cVar3 != '\0');
                  uVar12 = (ulong)(int)*puVar1;
                  lVar28 = lVar28 + 1;
                } while (lVar28 < (long)uVar12);
                iVar19 = *piVar6;
              }
              lVar29 = lVar29 + 1;
              lVar27 = lVar27 + lVar13;
              pcVar25 = pcVar25 + (int)uStack_70;
              pcVar24 = pcVar24 + (int)uStack_90;
            } while (lVar29 < iVar19);
            iVar26 = piVar7[1];
          }
          lVar23 = lVar23 + 1;
          lVar20 = lVar20 + (int)uStack_b8 * lVar13;
          pcVar21 = pcVar21 + local_78._4_4_;
          pcVar22 = pcVar22 + local_98._4_4_;
        } while (lVar23 < iVar26);
        iVar19 = *piVar16;
      }
      lVar14 = lVar14 + 1;
      param_7 = param_7 + (long)local_c0[1] * (long)(int)uStack_b8 * lVar13;
      param_5 = param_5 + (int)local_78;
      param_3 = param_3 + (int)local_98;
    } while (lVar14 < iVar19);
  }
  local_98 = uVar8;
  uStack_90 = uVar9;
  local_78 = uVar10;
  uStack_70 = uVar11;
  if ((__ptr != (int *)0x0) && (5 < local_c8)) {
    free(__ptr);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

