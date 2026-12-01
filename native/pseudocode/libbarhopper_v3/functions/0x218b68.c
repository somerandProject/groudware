// rea decompile_all
// name: FUN_00218b68
// address: 0x218b68
// body: available
// range: 0x218b68-0x218c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00218b68(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5,undefined8 *param_6,ulong param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  ulong local_48;
  
  uVar1 = FUN_002198ac(param_4 + 0xa0,param_8,1);
  if ((uVar1 & 1) != 0) {
    local_58 = *param_5;
    uStack_50 = *param_6;
    local_48 = local_48 & 0xffffffffffffff00;
    FUN_002021a8(param_8,&local_58);
    lVar5 = *(long *)(param_8 + 8);
    if ((param_7 & 1) == 0) {
      uVar3 = FUN_001fc8f4(param_5 + 1,param_5 + 4,param_6 + 1,param_6 + 4);
      if ((uVar3 & 1) != 0) {
        *(byte *)(lVar5 + -4) = *(byte *)(lVar5 + -4) | 4;
      }
    }
    else {
      *(byte *)(lVar5 + -4) = *(byte *)(lVar5 + -4) | 1;
      iVar2 = FUN_0022b650(param_5 + 1,param_5 + 4,param_6 + 1);
      if (0 < iVar2) {
        *(byte *)(lVar5 + -4) = *(byte *)(lVar5 + -4) | 2;
      }
      uVar4 = *(undefined8 *)(param_4 + 0x30);
      local_58 = FUN_001fcc78(param_5 + 1,param_5 + 4,param_6 + 1,param_6 + 4);
      uStack_50 = param_2;
      local_48 = param_3;
      FUN_0021c978(uVar4,&local_58);
    }
  }
  return uVar1 & 1;
}

