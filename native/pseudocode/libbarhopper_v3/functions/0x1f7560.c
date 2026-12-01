// rea decompile_all
// name: FUN_001f7560
// address: 0x1f7560
// body: available
// range: 0x1f7560-0x1f768f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f7560(long *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  
  bVar3 = *(byte *)((long)param_1 + 10);
  lVar2 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0x10;
  lVar9 = *(long *)(lVar2 + 0x10);
  uVar4 = param_2 - 1;
  lVar7 = param_3 + (long)(int)uVar4 * 0x10;
  param_1[(ulong)bVar3 * 2 + 3] = *(long *)(lVar2 + 0x18);
  param_1[(ulong)bVar3 * 2 + 2] = lVar9;
  for (uVar6 = 0; (-(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4) != uVar6;
      uVar6 = uVar6 + 0x10) {
    uVar10 = *(undefined8 *)(param_3 + uVar6 + 0x10);
    puVar5 = (undefined8 *)((long)param_1 + uVar6 + (ulong)bVar3 * 0x10 + 0x20);
    puVar5[1] = *(undefined8 *)(param_3 + uVar6 + 0x18);
    *puVar5 = uVar10;
  }
  uVar10 = *(undefined8 *)(lVar7 + 0x10);
  lVar2 = *param_1 + (ulong)*(byte *)(param_1 + 1) * 0x10;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar7 + 0x18);
  *(undefined8 *)(lVar2 + 0x10) = uVar10;
  bVar3 = *(byte *)(param_3 + 10);
  for (lVar7 = 0; (ulong)bVar3 * 0x10 + (long)(int)param_2 * -0x10 != lVar7; lVar7 = lVar7 + 0x10) {
    puVar5 = (undefined8 *)(param_3 + (long)(int)param_2 * 0x10 + 0x10 + lVar7);
    uVar10 = *puVar5;
    *(undefined8 *)(param_3 + lVar7 + 0x18) = puVar5[1];
    *(undefined8 *)(param_3 + lVar7 + 0x10) = uVar10;
  }
  if (*(char *)((long)param_1 + 0xb) == '\0') {
    for (uVar6 = 0; (param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU)) != uVar6; uVar6 = uVar6 + 1) {
      plVar8 = *(long **)(param_3 + uVar6 * 8 + 0x100);
      uVar1 = uVar6 + *(byte *)((long)param_1 + 10) + 1;
      param_1[(uVar1 & 0xffffffff) + 0x20] = (long)plVar8;
      *(char *)(plVar8 + 1) = (char)uVar1;
      *plVar8 = (long)param_1;
    }
    for (lVar7 = 0x20; lVar7 + -0x20 <= (long)((ulong)*(byte *)(param_3 + 10) - (long)(int)param_2);
        lVar7 = lVar7 + 1) {
      plVar8 = *(long **)(param_3 + (long)(int)param_2 * 8 + lVar7 * 8);
      *(long **)(param_3 + lVar7 * 8) = plVar8;
      *(char *)(plVar8 + 1) = (char)(lVar7 + -0x20);
      *plVar8 = param_3;
    }
  }
  *(char *)((long)param_1 + 10) = *(char *)((long)param_1 + 10) + (char)param_2;
  *(char *)(param_3 + 10) = *(char *)(param_3 + 10) - (char)param_2;
  return;
}

