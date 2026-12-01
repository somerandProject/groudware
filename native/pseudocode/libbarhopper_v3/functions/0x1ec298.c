// rea decompile_all
// name: FUN_001ec298
// address: 0x1ec298
// body: available
// range: 0x1ec298-0x1ec2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec298(undefined1 *param_1,undefined8 param_2,undefined1 *param_3,int param_4)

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
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  
  do {
    uVar10 = param_1[1];
    uVar18 = param_1[3];
    uVar3 = param_1[4];
    uVar11 = param_1[5];
    uVar19 = param_1[7];
    uVar4 = param_1[8];
    uVar12 = param_1[9];
    uVar20 = param_1[0xb];
    uVar5 = param_1[0xc];
    uVar13 = param_1[0xd];
    uVar21 = param_1[0xf];
    uVar6 = param_1[0x10];
    uVar14 = param_1[0x11];
    uVar22 = param_1[0x13];
    uVar7 = param_1[0x14];
    uVar15 = param_1[0x15];
    uVar23 = param_1[0x17];
    uVar8 = param_1[0x18];
    uVar16 = param_1[0x19];
    uVar24 = param_1[0x1b];
    uVar9 = param_1[0x1c];
    uVar17 = param_1[0x1d];
    uVar25 = param_1[0x1f];
    iVar2 = param_4 + -0x18;
    Hint_Prefetch(param_1 + 0x1e0,0,0,0);
    *param_3 = *param_1;
    param_3[1] = uVar10;
    param_3[2] = uVar18;
    param_3[3] = uVar3;
    param_3[4] = uVar11;
    param_3[5] = uVar19;
    param_3[6] = uVar4;
    param_3[7] = uVar12;
    param_3[8] = uVar20;
    param_3[9] = uVar5;
    param_3[10] = uVar13;
    param_3[0xb] = uVar21;
    param_3[0xc] = uVar6;
    param_3[0xd] = uVar14;
    param_3[0xe] = uVar22;
    param_3[0xf] = uVar7;
    param_3[0x10] = uVar15;
    param_3[0x11] = uVar23;
    param_3[0x12] = uVar8;
    param_3[0x13] = uVar16;
    param_3[0x14] = uVar24;
    param_3[0x15] = uVar9;
    param_3[0x16] = uVar17;
    param_3[0x17] = uVar25;
    param_3 = param_3 + 0x18;
    bVar1 = 0x17 < param_4;
    param_1 = param_1 + 0x20;
    param_4 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

