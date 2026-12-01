// rea decompile_all
// name: FUN_001ec61c
// address: 0x1ec61c
// body: available
// range: 0x1ec61c-0x1ec63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ec61c(byte *param_1,short *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined7 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  
  do {
    bVar4 = param_1[1];
    bVar5 = param_1[2];
    bVar6 = param_1[3];
    bVar7 = param_1[4];
    bVar8 = param_1[5];
    bVar9 = param_1[6];
    bVar10 = param_1[7];
    uVar3 = *(undefined7 *)(param_1 + 8);
    bVar11 = param_1[0xf];
    Hint_Prefetch(param_1 + 0x1d0,0,0,0);
    *param_2 = *param_2 + (ushort)*param_1;
    param_2[1] = param_2[1] + (ushort)bVar4;
    param_2[2] = param_2[2] + (ushort)bVar5;
    param_2[3] = param_2[3] + (ushort)bVar6;
    param_2[4] = param_2[4] + (ushort)bVar7;
    param_2[5] = param_2[5] + (ushort)bVar8;
    param_2[6] = param_2[6] + (ushort)bVar9;
    param_2[7] = param_2[7] + (ushort)bVar10;
    param_2[8] = param_2[8] + (ushort)(byte)uVar3;
    param_2[9] = param_2[9] + (ushort)(byte)((uint7)uVar3 >> 8);
    param_2[10] = param_2[10] + (ushort)(byte)((uint7)uVar3 >> 0x10);
    param_2[0xb] = param_2[0xb] + (ushort)(byte)((uint7)uVar3 >> 0x18);
    param_2[0xc] = param_2[0xc] + (ushort)(byte)((uint7)uVar3 >> 0x20);
    param_2[0xd] = param_2[0xd] + (ushort)(byte)((uint7)uVar3 >> 0x28);
    param_2[0xe] = param_2[0xe] + (ushort)(byte)((uint7)uVar3 >> 0x30);
    param_2[0xf] = param_2[0xf] + (ushort)bVar11;
    param_2 = param_2 + 0x10;
    iVar2 = param_3 + -0x10;
    bVar1 = 0xf < param_3;
    param_1 = param_1 + 0x10;
    param_3 = iVar2;
  } while (iVar2 != 0 && bVar1);
  return;
}

