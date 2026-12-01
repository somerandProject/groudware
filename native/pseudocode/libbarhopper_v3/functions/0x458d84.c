// rea decompile_all
// name: FUN_00458d84
// address: 0x458d84
// body: available
// range: 0x458d84-0x458e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00458d84(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  if ((param_1[1] & 1U) == 0) {
    plVar8 = param_1 + 2;
  }
  else {
    plVar8 = (long *)param_1[2];
  }
  puVar4 = (ulong *)0x0;
  uVar2 = param_1[1] & 0x3ffffffffffffffe;
  uVar9 = uVar2 << 2;
  while (uVar2 != 0) {
    plVar7 = (long *)*plVar8;
    if (plVar7 != (long *)0x0) {
      puVar4 = (ulong *)FUN_004591f4(param_1,plVar7);
      lVar5 = *plVar7;
      lVar6 = *param_1;
      *param_1 = lVar6 - lVar5;
      if (lVar6 - lVar5 == 0) break;
    }
    plVar8 = plVar8 + 1;
    uVar9 = uVar9 - 8;
    uVar2 = uVar9;
  }
  if (puVar4 != (ulong *)0x0) {
    return puVar4;
  }
  FUN_001aa058(auStack_48,"Check sum != nullptr failed: ");
  FUN_001aa058(auStack_60,"Failed to locate sum node");
  thunk_FUN_001c23e8(auStack_48,auStack_60);
  FUN_00485e08(auStack_60);
  uVar9 = 0x4d4;
  auVar10 = (*(code *)PTR_FUN_004a17f8)(3,"third_party/absl/strings/cord.cc",0x4d4,auStack_48);
  puVar4 = auVar10._0_8_;
  uVar2 = uVar9;
  if (uVar9 < 0x30) {
    puVar3 = puVar4 + 1;
  }
  else {
    uVar1 = uVar9;
    if (uVar9 < 0x5f) {
      uVar1 = 0x5e;
    }
    auVar11 = FUN_001f9398(puVar4,uVar1);
    puVar3 = auVar11._0_8_;
    *(undefined1 (*) [16])(puVar4 + 1) = auVar11;
    *puVar4 = *puVar4 | 1;
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *auVar10._8_8_;
    puVar3 = puVar3 + 1;
  }
  *puVar4 = *puVar4 + uVar9 * 2;
  return puVar3;
}

