// rea decompile_all
// name: FUN_0045b750
// address: 0x45b750
// body: available
// range: 0x45b750-0x45b957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45b954 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0045b8f0) */

void FUN_0045b750(undefined8 ***param_1,undefined8 param_2,code *param_3)

{
  undefined8 ****ppppuVar1;
  undefined8 ***pppuVar2;
  ulong uVar3;
  long lVar4;
  undefined8 ***pppuVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 ***pppuVar6;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  ulong uVar7;
  undefined8 ***pppuVar8;
  undefined8 ***pppuVar9;
  undefined8 ***local_448;
  undefined8 uStack_440;
  long local_438;
  ulong local_430;
  undefined8 ****local_428 [120];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pppuVar8 = (undefined8 ***)0x0;
  local_430 = 0;
  pppuVar9 = (undefined8 ***)*param_1;
LAB_0045b7c0:
  do {
    pppuVar5 = param_1;
    while (*(char *)((long)pppuVar5 + 0xc) == '\0') {
      pppuVar2 = (undefined8 ***)pppuVar5[2];
      param_1 = (undefined8 ***)pppuVar5[3];
      if (((ulong)pppuVar5[1] & 0xfffffffd) == 4) {
        free(pppuVar5);
      }
      else {
        do {
          FUN_0045b424();
        } while (extraout_w10 != 0);
        do {
          FUN_0045b424();
        } while (extraout_w10_00 != 0);
        FUN_00457cd8(extraout_x1);
      }
      pppuVar6 = (undefined8 ***)*pppuVar2;
      pppuVar5 = (undefined8 ***)((long)pppuVar6 - (long)pppuVar8);
      if (pppuVar6 < pppuVar8 || pppuVar5 == (undefined8 ***)0x0) {
        pppuVar8 = (undefined8 ***)((long)pppuVar8 - (long)pppuVar6);
        FUN_00457cd8(pppuVar2);
        goto LAB_0045b7c0;
      }
      if (pppuVar5 <= pppuVar9 && (long)pppuVar9 - (long)pppuVar5 != 0) {
        uStack_440 = 0;
        local_448 = param_1;
        local_438 = (long)pppuVar9 - (long)pppuVar5;
        FUN_0045b958(&local_430,&local_448);
        param_1 = pppuVar2;
        pppuVar9 = pppuVar5;
        goto LAB_0045b7c0;
      }
      FUN_00457cd8(param_1);
      pppuVar5 = pppuVar2;
    }
    if (*(char *)((long)pppuVar5 + 0xc) == '\x01') {
      param_1 = (undefined8 ***)pppuVar5[3];
      pppuVar8 = (undefined8 ***)((long)pppuVar5[2] + (long)pppuVar8);
      if (((ulong)pppuVar5[1] & 0xfffffffd) == 4) {
        free(pppuVar5);
      }
      else {
        do {
          FUN_0045b424();
        } while (extraout_w10_01 != 0);
        FUN_00457cd8(extraout_x1_00);
      }
    }
    else {
      (*param_3)(param_2,pppuVar5,pppuVar8,pppuVar9);
      if (local_430 < 2) {
        if (local_430 != 0) {
          FUN_001f55f8(&local_430);
        }
        if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      uVar3 = local_430 & 1;
      uVar7 = local_430 >> 1;
      local_430 = local_430 - 2;
      ppppuVar1 = local_428;
      if (uVar3 != 0) {
        ppppuVar1 = local_428[0];
      }
      param_1 = ppppuVar1[uVar7 * 3 + -3];
      pppuVar8 = ppppuVar1[uVar7 * 3 + -2];
      pppuVar9 = ppppuVar1[uVar7 * 3 + -1];
    }
  } while( true );
}

