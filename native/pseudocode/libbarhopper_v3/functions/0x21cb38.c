// rea decompile_all
// name: FUN_0021cb38
// address: 0x21cb38
// body: available
// range: 0x21cb38-0x21ccaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21ccac to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021cb38(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 local_d8 [16];
  undefined8 uStack_c8;
  undefined8 *local_c0;
  undefined1 auStack_b8 [104];
  undefined1 local_50 [8];
  long local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(param_1 + 0x240) != 0) && (*(int *)(*(long *)(param_1 + 0x240) + 0x20) != 0))
  goto LAB_0021cc88;
  if (*(long *)(param_1 + 0x98) == *(long *)(param_1 + 0xa0)) goto LAB_0021cc88;
  FUN_002008cc(auStack_b8);
  FUN_00200988(auStack_b8,*(undefined8 *)(param_1 + 0x240));
  local_c0 = (undefined8 *)FUN_004855e0(0x20);
  local_c0[2] = param_1 + 0xb0;
  local_c0[3] = (long *)(param_1 + 0x98);
  *(undefined4 *)(local_c0 + 1) = 0xffffffff;
  *local_c0 = &PTR_FUN_00494b00;
  FUN_00200c74(auStack_b8,&local_c0);
  puVar2 = local_c0;
  local_c0 = (undefined8 *)0x0;
  if (puVar2 != (undefined8 *)0x0) {
    FUN_001ade78();
  }
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_0021d038(param_1,auStack_b8);
  }
  if (*(char *)(param_1 + 0x90) == '\0') {
LAB_0021cc4c:
    if (*(char *)(param_1 + 0x91) == '\0') {
      FUN_0021da30(param_1);
    }
    else {
      FUN_0021d710(param_1,auStack_b8);
    }
  }
  else {
    FUN_00229420(&PTR_LOOP_00494a60);
    uStack_c8 = 0;
    local_48 = param_1;
    FUN_0021d128();
    FUN_00229420();
    FUN_0021d1dc();
    uVar3 = FUN_0021d434(param_1 + 0x240,local_d8);
    if ((uVar3 & 1) != 0) {
      FUN_00229420();
      FUN_0021d458();
      FUN_0021d6e8(local_50);
      FUN_00220914(local_d8);
      goto LAB_0021cc4c;
    }
    FUN_0021d6e8(local_50);
    FUN_00220914(local_d8);
  }
  FUN_002008dc(auStack_b8);
LAB_0021cc88:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

