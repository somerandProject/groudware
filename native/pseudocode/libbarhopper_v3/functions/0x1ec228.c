// rea decompile_all
// name: FUN_001ec228
// address: 0x1ec228
// body: available
// range: 0x1ec228-0x1ec23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ec228(undefined1 *param_1,undefined8 param_2,undefined1 *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  
  do {
    uVar3 = *param_1;
    uVar4 = param_1[4];
    uVar11 = param_1[6];
    uVar5 = param_1[8];
    uVar12 = param_1[10];
    uVar6 = param_1[0xc];
    uVar13 = param_1[0xe];
    uVar7 = param_1[0x10];
    uVar14 = param_1[0x12];
    uVar8 = param_1[0x14];
    uVar15 = param_1[0x16];
    uVar9 = param_1[0x18];
    uVar16 = param_1[0x1a];
    uVar10 = param_1[0x1c];
    uVar17 = param_1[0x1e];
    iVar2 = param_4 + -8;
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    *param_3 = param_1[2];
    param_3[1] = uVar11;
    param_3[2] = uVar12;
    param_3[3] = uVar13;
    param_3[4] = uVar14;
    param_3[5] = uVar15;
    param_3[6] = uVar16;
    param_3[7] = uVar17;
    param_3 = param_3 + 8;
    bVar1 = 7 < param_4;
    param_1 = param_1 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return CONCAT17(uVar10,CONCAT16(uVar9,CONCAT15(uVar8,CONCAT14(uVar7,CONCAT13(uVar6,CONCAT12(uVar5,
                                                  CONCAT11(uVar4,uVar3)))))));
}

