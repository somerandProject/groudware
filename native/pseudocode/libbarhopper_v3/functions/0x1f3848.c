// rea decompile_all
// name: FUN_001f3848
// address: 0x1f3848
// body: available
// range: 0x1f3848-0x1f396b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f3958 to 0x1f3f9c FUN_001f3f9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f3848(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int extraout_w8;
  int extraout_w8_00;
  long extraout_x9;
  long extraout_x9_00;
  
  if (*(int *)(param_1 + 0xc) < 3) {
    if (*(int *)(param_1 + 0xc) != 1) {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      FUN_001c0cf8();
      return;
    }
    *(bool *)(param_1 + 0x1a) = *(double *)(*(long *)(param_1 + 0x10) + 0x10) < 0.0;
    goto LAB_001f3948;
  }
  uVar6 = FUN_001f3cec(*(long *)(param_1 + 0x10),*(long *)(param_1 + 0x10) + 0x18);
  if ((uVar6 & 1) == 0) {
LAB_001f390c:
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = 1 - iVar1;
    iVar3 = 2;
    if (iVar1 < 3) {
      iVar3 = 2 - iVar1;
    }
    if (1 < iVar1) {
      iVar2 = 1;
    }
    uVar6 = FUN_001f3cec(*(long *)(param_1 + 0x10) + (long)iVar3 * 0x18,
                         *(long *)(param_1 + 0x10) + (long)iVar2 * 0x18);
    if ((uVar6 & 1) == 0) goto LAB_001f390c;
    FUN_001f9c68();
    iVar3 = 1 - extraout_w8;
    iVar2 = 0;
    if (extraout_w8 < 1) {
      iVar2 = -extraout_w8;
    }
    if (1 < extraout_w8) {
      iVar3 = 1;
    }
    iVar1 = 2;
    if (extraout_w8 < 3) {
      iVar1 = 2 - extraout_w8;
    }
    uVar4 = FUN_001f3d04(extraout_x9 + (long)iVar2 * 0x18,extraout_x9 + (long)iVar3 * 0x18,
                         extraout_x9 + (long)iVar1 * 0x18);
    uVar4 = uVar4 & 1;
  }
  FUN_001f9c68();
  iVar3 = 1 - extraout_w8_00;
  if (1 < extraout_w8_00) {
    iVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0x1a) = 0;
  uVar5 = FUN_001f3d58(param_1,extraout_x9_00 + (long)iVar3 * 0x18);
  if (uVar4 != (uVar5 & 1)) {
    *(undefined1 *)(param_1 + 0x1a) = 1;
  }
LAB_001f3948:
  FUN_001f9c80();
  FUN_001c0cf8(param_1);
  FUN_001f3f9c();
  return;
}

