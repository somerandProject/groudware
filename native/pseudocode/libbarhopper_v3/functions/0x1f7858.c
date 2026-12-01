// rea decompile_all
// name: FUN_001f7858
// address: 0x1f7858
// body: available
// range: 0x1f7858-0x1f7967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7858(long *param_1,int param_2,long *param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  long *plVar6;
  undefined8 uVar7;
  long *local_18;
  
  if (param_2 == 0xf) {
    bVar5 = 0;
  }
  else if (param_2 == 0) {
    bVar5 = *(char *)((long)param_1 + 10) - 1;
  }
  else {
    bVar5 = *(byte *)((long)param_1 + 10) >> 1;
  }
  *(byte *)((long)param_3 + 10) = bVar5;
  bVar5 = *(char *)((long)param_1 + 10) - bVar5;
  *(byte *)((long)param_1 + 10) = bVar5;
  bVar1 = *(byte *)((long)param_3 + 10);
  for (lVar4 = 0; (ulong)bVar1 * 0x10 != lVar4; lVar4 = lVar4 + 0x10) {
    puVar2 = (undefined8 *)((long)param_1 + lVar4 + (ulong)bVar5 * 0x10 + 0x10);
    uVar7 = *puVar2;
    *(undefined8 *)((long)param_3 + lVar4 + 0x18) = puVar2[1];
    *(undefined8 *)((long)param_3 + lVar4 + 0x10) = uVar7;
  }
  bVar5 = *(char *)((long)param_1 + 10) - 1;
  *(byte *)((long)param_1 + 10) = bVar5;
  local_18 = param_1 + (ulong)bVar5 * 2 + 2;
  FUN_001f79a8(*param_1,(char)param_1[1],param_4,&local_18);
  bVar5 = *(byte *)(param_1 + 1);
  lVar4 = *param_1;
  *(long **)(lVar4 + ((ulong)bVar5 + 1) * 8 + 0x100) = param_3;
  *(char *)(param_3 + 1) = (char)((ulong)bVar5 + 1);
  *param_3 = lVar4;
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    bVar5 = *(byte *)((long)param_1 + 10);
    for (uVar3 = 0; uVar3 <= *(byte *)((long)param_3 + 10); uVar3 = uVar3 + 1) {
      plVar6 = (long *)param_1[(ulong)bVar5 + uVar3 + 0x21];
      param_3[uVar3 + 0x20] = (long)plVar6;
      *(char *)(plVar6 + 1) = (char)uVar3;
      *plVar6 = (long)param_3;
    }
  }
  return;
}

