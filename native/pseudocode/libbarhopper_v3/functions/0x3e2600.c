// rea decompile_all
// name: FUN_003e2600
// address: 0x3e2600
// body: available
// range: 0x3e2600-0x3e2783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e2600(float param_1,float param_2,long param_3,uint param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if ((((((param_2 <= param_1) || (uVar1 = *(uint *)(param_3 + 8), uVar1 <= param_4)) ||
        (lVar5 = *(long *)(param_3 + 0x10), *(int *)(lVar5 + (ulong)param_4 * 0x88 + 4) != 1)) ||
       ((uVar2 = *(uint *)(lVar5 + (ulong)param_4 * 0x88 + 8), (uVar2 | 2) != 3 ||
        (uVar1 <= param_5)))) ||
      ((*(int *)(lVar5 + (ulong)param_5 * 0x88 + 4) != 1 ||
       ((uVar3 = *(uint *)(lVar5 + (ulong)param_5 * 0x88 + 8), (uVar3 | 2) != 3 ||
        (uVar1 <= param_6)))))) || (*(int *)(lVar5 + (ulong)param_6 * 0x88 + 4) != 1)) {
LAB_003e2700:
    uVar6 = 2;
  }
  else {
    uVar1 = *(uint *)(lVar5 + (ulong)param_6 * 0x88 + 8);
    if (uVar1 == 1) {
      uVar7 = 1;
    }
    else {
      if (uVar1 != 3) goto LAB_003e2700;
      uVar7 = 3;
    }
    uVar6 = 2;
    if ((uVar2 == uVar3) && (uVar2 == uVar1)) {
      puVar4 = (undefined4 *)FUN_003dca78();
      if (puVar4 == (undefined4 *)0x0) {
        uVar6 = 6;
      }
      else {
        *puVar4 = 0x17;
        uVar6 = 0;
        puVar4[2] = uVar7;
        puVar4[0x1e] = param_1;
        puVar4[0x1f] = param_2;
        puVar4[0x20] = param_4;
        puVar4[0x21] = param_5;
        puVar4[0x23] = 2;
        puVar4[0x24] = param_6;
        puVar4[0x26] = 1;
        puVar4[0x27] = param_7;
        *(code **)(puVar4 + 0x2e) = FUN_003e2784;
        *(code **)(puVar4 + 0x30) = FUN_003e2978;
      }
    }
  }
  return uVar6;
}

