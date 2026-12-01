// rea decompile_all
// name: FUN_003ec194
// address: 0x3ec194
// body: available
// range: 0x3ec194-0x3ec297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ec194(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined4 uVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x1a0) != 0x23) {
    return 2;
  }
  *(undefined4 *)(param_1 + 0x390) = 0;
  uVar1 = DAT_004af2c8;
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  uVar2 = 2;
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar5 = (ulong)*(uint *)(param_1 + 0x130);
      lVar7 = *(long *)(param_1 + 0xb0);
      lVar3 = *(long *)(param_1 + 0x50) * 4;
      *(long *)(param_1 + 0x2a8) = param_4;
      *(undefined8 *)(param_1 + 0x2b8) = param_5;
      *(undefined8 *)(param_1 + 0x2c0) = param_6;
      *(ulong *)(param_1 + 0x2b0) = uVar5;
      *(long *)(param_1 + 0x2a0) = lVar3;
      *(long *)(param_1 + 0x2c8) = param_4 * 4 * *(long *)(param_1 + 0x80);
      *(long *)(param_1 + 0x2d0) = *(long *)(param_1 + 0x80) << 2;
      *(long *)(param_1 + 0x2e0) = lVar7 << 2;
      *(ulong *)(param_1 + 0x2d8) = param_4 * 4 * uVar5 * lVar7;
      *(undefined8 *)(param_1 + 0x2e8) = uVar1;
      if (lVar7 == *(long *)(param_1 + 0x50)) {
        *(ulong *)(param_1 + 0x2a0) = lVar3 * uVar5;
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f4c54;
        uVar6 = 6;
      }
      else {
        uVar6 = 8;
        *(ulong *)(param_1 + 0x228) = uVar5;
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f4c90;
      }
      *(ulong *)(param_1 + 0x220) = uVar5;
      uVar4 = 1;
      *(undefined4 *)(param_1 + 0x200) = uVar6;
      *(long *)(param_1 + 0x218) = param_4;
      *(long *)(param_1 + 0x210) = param_3 * param_2;
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x390) = uVar4;
  }
  return uVar2;
}

