// rea decompile_all
// name: FUN_00224ba0
// address: 0x224ba0
// body: available
// range: 0x224ba0-0x224ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x224ca0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224ba0(long param_1)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  double *pdVar4;
  double dVar5;
  ulong uVar6;
  int iVar7;
  double dVar8;
  undefined8 local_168 [34];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00225000();
  puVar1 = (ulong *)(param_1 + 0x178);
  do {
    if (*puVar1 < 2) {
LAB_00224c70:
      if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    pdVar4 = (double *)(param_1 + 0x180);
    if ((*puVar1 & 1) != 0) {
      pdVar4 = *(double **)(param_1 + 0x180);
    }
    dVar8 = *pdVar4;
    dVar5 = pdVar4[1];
    FUN_00225280(puVar1);
    if (*(double *)(param_1 + 0x38) <= dVar8) {
      local_168[0] = 0;
      FUN_00225924(puVar1,local_168);
      FUN_001f9854(local_168);
      goto LAB_00224c70;
    }
    uVar3 = 1;
    uVar6 = ((long)dVar5 - ((ulong)dVar5 & -(long)dVar5)) + (((ulong)dVar5 & -(long)dVar5) >> 2);
    iVar7 = 4;
    do {
      uVar3 = FUN_002252c0(param_1,uVar6,param_1 + 0x288,uVar3 & 1);
      uVar6 = uVar6 + (uVar6 & -uVar6) * 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  } while( true );
}

