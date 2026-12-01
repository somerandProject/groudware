// rea decompile_all
// name: FUN_002ef6dc
// address: 0x2ef6dc
// body: available
// range: 0x2ef6dc-0x2ef9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ef9ac to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ef9b0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ef6dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int *param_6,undefined8 param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  int **ppiVar13;
  ulong uVar14;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  int local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  int *local_58 [4];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  local_a0 = param_7;
  local_98 = param_5;
  uStack_90 = param_3;
  FUN_002ee3a4(param_2,param_4,auStack_c8,auStack_f0);
  iVar8 = *param_6;
  if (5 < iVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 5 - iVar8;
  local_70 = CONCAT44(local_70._4_4_,5);
  if (0 < (int)uVar4) {
    uVar9 = (ulong)uVar4;
    if (uVar4 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9 & 0xfffffff8;
      ppiVar13 = local_58;
      uVar14 = uVar11;
      do {
        ppiVar13[-1] = (int *)0x100000001;
        ppiVar13[-2] = (int *)0x100000001;
        ppiVar13[1] = (int *)0x100000001;
        *ppiVar13 = (int *)0x100000001;
        uVar14 = uVar14 - 8;
        ppiVar13 = ppiVar13 + 4;
      } while (uVar14 != 0);
      if (uVar11 == uVar9) goto LAB_002ef7a0;
    }
    lVar10 = uVar9 - uVar11;
    puVar12 = (undefined4 *)((long)local_58 + uVar11 * 4 + -0x10);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
LAB_002ef7a0:
  memcpy((int *)((long)&local_68 + (long)(int)uVar4 * 4),param_6 + 2,(long)iVar8 << 2);
  ppiVar13 = (int **)(local_68 + 4);
  if ((int)local_70 < 6) {
    ppiVar13 = local_58;
  }
  local_108 = *(int *)ppiVar13;
  piVar2 = local_68 + 3;
  if ((int)local_70 < 6) {
    piVar2 = (int *)((long)&uStack_60 + 4);
  }
  local_f4 = 1;
  local_10c = *piVar2;
  local_f8 = *(int *)ppiVar13;
  piVar1 = local_68 + 2;
  if ((int)local_70 < 6) {
    piVar1 = (int *)&uStack_60;
  }
  local_110 = *piVar1;
  local_fc = *piVar2 * local_f8;
  piVar2 = local_68 + 1;
  if ((int)local_70 < 6) {
    piVar2 = (int *)((long)&local_68 + 4);
  }
  local_114 = *piVar2;
  piVar3 = local_68;
  if ((int)local_70 < 6) {
    piVar3 = (int *)&local_68;
  }
  local_100 = *piVar1 * local_fc;
  local_118 = *piVar3;
  local_104 = *piVar2 * local_100;
  if ((local_68 != (int *)0x0) && (5 < (int)local_70)) {
    free(local_68);
  }
  local_68 = (int *)&uStack_90;
  uStack_60 = auStack_c8;
  local_58[0] = (int *)&local_98;
  local_58[1] = (int *)auStack_f0;
  local_58[2] = (int *)&local_a0;
  local_58[3] = &local_118;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = param_1;
  if (0 < local_118) {
    iVar8 = 0;
    iVar7 = local_118;
    iVar6 = local_114;
    do {
      local_88._4_4_ = 0;
      if (0 < iVar6) {
        iVar8 = local_110;
        do {
          local_80 = local_80 & 0xffffffff00000000;
          if (0 < iVar8) {
            iVar7 = 0;
            iVar6 = local_10c;
            do {
              local_80._4_4_ = 0;
              if (0 < iVar6) {
                iVar8 = local_108;
                do {
                  local_78 = 0;
                  if (0 < iVar8) {
                    do {
                      FUN_002ef9b4(&local_70,&local_88);
                      local_78 = local_78 + 1;
                    } while (local_78 < local_108);
                    iVar8 = local_108;
                    iVar6 = local_10c;
                  }
                  local_80._4_4_ = local_80._4_4_ + 1;
                } while (local_80._4_4_ < iVar6);
                iVar8 = local_110;
                iVar7 = (int)local_80;
              }
              iVar7 = iVar7 + 1;
              local_80 = CONCAT44(local_80._4_4_,iVar7);
            } while (iVar7 < iVar8);
            iVar6 = local_114;
          }
          local_88._4_4_ = local_88._4_4_ + 1;
        } while (local_88._4_4_ < iVar6);
        iVar7 = local_118;
        iVar8 = (int)local_88;
      }
      iVar8 = iVar8 + 1;
      local_88 = CONCAT44(local_88._4_4_,iVar8);
    } while (iVar8 < iVar7);
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

