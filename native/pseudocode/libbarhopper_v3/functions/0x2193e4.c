// rea decompile_all
// name: FUN_002193e4
// address: 0x2193e4
// body: available
// range: 0x2193e4-0x21956f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21956c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002193e4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_50;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  iVar3 = FUN_002192a4();
  uVar4 = FUN_00219840(param_5,param_4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_4 + 2);
    uVar8 = param_4[1];
    uVar6 = *param_4;
    uVar9 = param_5[1];
    uVar7 = *param_5;
    *(undefined1 *)(param_4 + 2) = *(undefined1 *)(param_5 + 2);
    param_4[1] = uVar9;
    *param_4 = uVar7;
    local_50 = (undefined1)uVar1;
    *(undefined1 *)(param_5 + 2) = local_50;
    param_5[1] = uVar8;
    *param_5 = uVar6;
    uVar4 = FUN_00219840(param_4,param_3);
    if ((uVar4 & 1) == 0) {
      iVar3 = iVar3 + 1;
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 2);
      uVar8 = param_3[1];
      uVar6 = *param_3;
      uVar9 = param_4[1];
      uVar7 = *param_4;
      *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_4 + 2);
      param_3[1] = uVar9;
      *param_3 = uVar7;
      local_50 = (undefined1)uVar1;
      *(undefined1 *)(param_4 + 2) = local_50;
      param_4[1] = uVar8;
      *param_4 = uVar6;
      uVar4 = FUN_00219840(param_3,param_2);
      if ((uVar4 & 1) == 0) {
        iVar3 = iVar3 + 2;
      }
      else {
        uVar1 = *(undefined4 *)(param_2 + 2);
        uVar8 = param_2[1];
        uVar6 = *param_2;
        uVar9 = param_3[1];
        uVar7 = *param_3;
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_3 + 2);
        param_2[1] = uVar9;
        *param_2 = uVar7;
        local_50 = (undefined1)uVar1;
        *(undefined1 *)(param_3 + 2) = local_50;
        param_3[1] = uVar8;
        *param_3 = uVar6;
        uVar4 = FUN_00219840(param_2,param_1);
        if ((uVar4 & 1) == 0) {
          iVar3 = iVar3 + 3;
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 2);
          uVar8 = param_1[1];
          uVar6 = *param_1;
          iVar3 = iVar3 + 4;
          uVar9 = param_2[1];
          uVar7 = *param_2;
          *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
          param_1[1] = uVar9;
          *param_1 = uVar7;
          local_50 = (undefined1)uVar1;
          *(undefined1 *)(param_2 + 2) = local_50;
          param_2[1] = uVar8;
          *param_2 = uVar6;
        }
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}

