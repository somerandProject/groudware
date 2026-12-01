// rea decompile_all
// name: FUN_003e3d30
// address: 0x3e3d30
// body: available
// range: 0x3e3d30-0x3e3ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e3d30(long param_1,ulong param_2,ulong param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 2;
  }
  if (param_3 == 0) {
    return 2;
  }
  uVar5 = param_3;
  if (param_3 <= param_2) {
    uVar5 = param_2;
  }
  if (uVar5 >> 0x18 != 0) {
    return 4;
  }
  if ((param_6 & 0xfffffff3) != 0) {
    return 2;
  }
  if ((param_6 & 0xc) == 0xc) {
    return 2;
  }
  if ((((param_4 < *(uint *)(param_1 + 8)) &&
       (lVar3 = *(long *)(param_1 + 0x10), *(int *)(lVar3 + (ulong)param_4 * 0x88 + 4) == 1)) &&
      (uVar5 = (ulong)param_4, (*(uint *)(lVar3 + uVar5 * 0x88 + 8) | 2) == 3)) &&
     ((param_5 < *(uint *)(param_1 + 8) && (*(int *)(lVar3 + (ulong)param_5 * 0x88 + 4) == 1)))) {
    uVar6 = (ulong)param_5;
    iVar1 = *(int *)(lVar3 + uVar6 * 0x88 + 8);
    uVar7 = 1;
    if (iVar1 != 1) {
      if (((iVar1 != 3) ||
          (*(int *)(lVar3 + uVar5 * 0x88 + 0x10) != *(int *)(lVar3 + uVar6 * 0x88 + 0x10))) ||
         (*(float *)(lVar3 + uVar5 * 0x88 + 0x18) != *(float *)(lVar3 + uVar6 * 0x88 + 0x18)))
      goto LAB_003e3e6c;
      uVar7 = 3;
    }
    puVar2 = (undefined4 *)FUN_003dca78();
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 6;
    }
    else {
      *puVar2 = 0x1e;
      uVar4 = 0;
      *(ulong *)(puVar2 + 4) = param_2;
      *(ulong *)(puVar2 + 6) = param_3;
      puVar2[2] = uVar7;
      puVar2[0x20] = param_4;
      puVar2[0x23] = 1;
      puVar2[0x24] = param_5;
      puVar2[0x26] = 1;
      puVar2[0x27] = param_6;
      *(code **)(puVar2 + 0x2e) = FUN_003e3ec4;
      *(code **)(puVar2 + 0x30) = FUN_003e3f9c;
    }
  }
  else {
LAB_003e3e6c:
    uVar4 = 2;
  }
  return uVar4;
}

