// rea decompile_all
// name: FUN_002ba2fc
// address: 0x2ba2fc
// body: available
// range: 0x2ba2fc-0x2ba453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_002ba2fc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            int *param_14,int *param_15,int *param_16)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  
  uVar1 = (param_11 + -1) * param_5;
  if (param_2 == 0) {
LAB_002ba334:
    iVar5 = 0;
  }
  else {
    if (param_13 == 2) {
      iVar4 = param_8 + param_2 + ~uVar1;
    }
    else {
      if (param_13 != 1) goto LAB_002ba334;
      iVar4 = param_8 + param_2 + -1;
    }
    iVar5 = 0;
    if (param_2 != 0) {
      iVar5 = iVar4 / param_2;
    }
  }
  uVar2 = (param_10 + -1) * param_4;
  *param_15 = iVar5;
  if (param_1 == 0) {
LAB_002ba380:
    iVar5 = 0;
  }
  else {
    if (param_13 == 2) {
      iVar4 = param_7 + param_1 + ~uVar2;
    }
    else {
      if (param_13 != 1) goto LAB_002ba380;
      iVar4 = param_7 + param_1 + -1;
    }
    iVar5 = 0;
    if (param_1 != 0) {
      iVar5 = iVar4 / param_1;
    }
  }
  uVar3 = (param_12 + -1) * param_6;
  *param_14 = iVar5;
  if (param_3 == 0) {
LAB_002ba3c8:
    iVar5 = 0;
  }
  else {
    if (param_13 == 2) {
      iVar4 = param_9 + param_3 + ~uVar3;
    }
    else {
      if (param_13 != 1) goto LAB_002ba3c8;
      iVar4 = param_9 + param_3 + -1;
    }
    iVar5 = 0;
    if (param_3 != 0) {
      iVar5 = iVar4 / param_3;
    }
  }
  *param_16 = iVar5;
  uVar2 = (uVar2 - param_7) + (*param_14 + -1) * param_1 + 1;
  uVar3 = (uVar3 - param_9) + (iVar5 + -1) * param_3 + 1;
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  uVar1 = (uVar1 - param_8) + (*param_15 + -1) * param_2 + 1;
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  auVar6._0_8_ = CONCAT44(uVar3 >> 1,(uVar2 & 0x1fffe) << 0xf) & 0xffffffffffff |
                 (ulong)(uVar1 & 1) << 0x30 | (ulong)(uVar1 >> 1 & 0xffff);
  auVar6._8_4_ = uVar2 & 1 | (uVar3 & 1) << 0x10;
  auVar6._12_4_ = 0;
  return auVar6;
}

