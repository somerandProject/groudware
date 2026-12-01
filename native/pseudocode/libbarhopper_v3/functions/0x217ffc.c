// rea decompile_all
// name: FUN_00217ffc
// address: 0x217ffc
// body: available
// range: 0x217ffc-0x21810f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217ffc(undefined8 *param_1,int param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  long local_28;
  
  if (param_2 == 0x14) {
    bVar3 = 0;
  }
  else if (param_2 == 0) {
    bVar3 = *(char *)((long)param_1 + 10) - 1;
  }
  else {
    bVar3 = *(byte *)((long)param_1 + 10) >> 1;
  }
  *(byte *)(param_3 + 10) = bVar3;
  cVar1 = *(char *)((long)param_1 + 10) - bVar3;
  *(char *)((long)param_1 + 10) = cVar1;
  FUN_002176dc(param_3,*(undefined1 *)(param_3 + 10),0,cVar1,param_1,param_4);
  bVar3 = *(char *)((long)param_1 + 10) - 1;
  *(byte *)((long)param_1 + 10) = bVar3;
  local_28 = (long)param_1 + (ulong)bVar3 * 0xc + 0xc;
  FUN_002181d4(*param_1,*(undefined1 *)(param_1 + 1),param_4,&local_28);
  FUN_00217f9c(*param_1,*(byte *)(param_1 + 1) + 1,param_3);
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    bVar3 = *(byte *)((long)param_1 + 10);
    for (uVar4 = 0; (uint)uVar4 <= (uint)*(byte *)(param_3 + 10); uVar4 = uVar4 + 1) {
      lVar2 = FUN_002176a4(param_1);
      FUN_00217f9c(param_3,uVar4 & 0xffffffff,
                   *(undefined8 *)(lVar2 + (ulong)bVar3 * 8 + 8 + uVar4 * 8));
      FUN_00218110(param_1);
    }
  }
  return;
}

