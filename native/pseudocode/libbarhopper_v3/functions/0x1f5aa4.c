// rea decompile_all
// name: FUN_001f5aa4
// address: 0x1f5aa4
// body: available
// range: 0x1f5aa4-0x1f5ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f5ca0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f5aa4(long param_1)

{
  ulong *puVar1;
  long lVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  undefined8 local_1e8 [50];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_001f8928();
  puVar1 = (ulong *)(param_1 + 0x118);
  do {
    if (*puVar1 < 2) {
LAB_001f5c74:
      if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    pdVar5 = (double *)(param_1 + 0x120);
    if ((*puVar1 & 1) != 0) {
      pdVar5 = *(double **)(param_1 + 0x120);
    }
    local_1f0 = pdVar5[2];
    dStack_1f8 = pdVar5[1];
    local_200 = *pdVar5;
    FUN_001f8c04(puVar1);
    dVar3 = dStack_1f8;
    if (*(double *)(param_1 + 0x78) <= local_200) {
      local_1e8[0] = 0;
      FUN_001f9808(puVar1,local_1e8);
      FUN_001f9854(local_1e8);
      goto LAB_001f5c74;
    }
    if (local_1f0 == 0.0) {
      uVar7 = (ulong)dStack_1f8 & -(long)dStack_1f8;
      uVar6 = (long)dStack_1f8 - (uVar7 >> 2);
      (**(code **)(**(long **)(param_1 + 0x2a8) + 0x30))
                (*(long **)(param_1 + 0x2a8),(uVar6 - (uVar6 & -uVar6)) + 1);
      plVar4 = *(long **)(param_1 + 0x2a8);
      if ((plVar4[1] != 0xffffffffffffffff) && ((ulong)plVar4[1] <= (uVar6 + (uVar6 & -uVar6)) - 1))
      {
        FUN_001f8d10(param_1,uVar6);
        plVar4 = *(long **)(param_1 + 0x2a8);
      }
      uVar8 = uVar7 >> 2;
      uVar6 = (**(code **)(*plVar4 + 0x28))();
      if (((uVar6 & 1) != 0) &&
         (((long)dVar3 - uVar7) + 1 <= *(ulong *)(*(long *)(param_1 + 0x2a8) + 8))) {
        FUN_001f8d10(param_1,uVar8 * -3 + (long)dVar3);
      }
      uVar6 = uVar8 * 3 + (long)dVar3;
      (**(code **)(**(long **)(param_1 + 0x2a8) + 0x30))
                (*(long **)(param_1 + 0x2a8),(uVar6 & uVar6 - 1) + 1);
      plVar4 = *(long **)(param_1 + 0x2a8);
      if ((plVar4[1] != 0xffffffffffffffff) && ((ulong)plVar4[1] <= ((long)dVar3 + uVar7) - 1)) {
        FUN_001f8d10(param_1,uVar6);
        plVar4 = *(long **)(param_1 + 0x2a8);
      }
      uVar6 = (**(code **)(*plVar4 + 0x28))();
      if (((uVar6 & 1) != 0) &&
         ((uVar8 + (long)dVar3 & (uVar8 + (long)dVar3) - 1) + 1 <=
          *(ulong *)(*(long *)(param_1 + 0x2a8) + 8))) {
        FUN_001f8d10(param_1);
      }
    }
    else {
      FUN_001f8c44(param_1,&local_200);
    }
  } while( true );
}

