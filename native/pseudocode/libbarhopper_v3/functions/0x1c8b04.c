// rea decompile_all
// name: FUN_001c8b04
// address: 0x1c8b04
// body: available
// range: 0x1c8b04-0x1c8c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c8b04(byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  
  uVar6 = FUN_001c89b4();
  if ((uVar6 & 1) == 0) {
    bVar3 = *param_1;
    uVar1 = *(ulong *)(param_1 + 8);
    pbVar2 = *(byte **)(param_1 + 0x10);
    uVar6 = 0;
    param_1 = param_1 + 1;
    uVar8 = (ulong)(bVar3 >> 1);
    do {
      pbVar9 = pbVar2;
      uVar5 = uVar1;
      if ((bVar3 & 1) == 0) {
        pbVar9 = param_1;
        uVar5 = uVar8;
      }
      if (uVar5 <= uVar6) {
        return 1;
      }
      pbVar9 = pbVar9 + uVar6;
      uVar6 = uVar6 + 1;
    } while (0x20 < *pbVar9 - 0x7f);
    uVar6 = 0;
    if ((bVar3 & 1) != 0) goto LAB_001c8b7c;
    while (pbVar9 = param_1, uVar6 < uVar8) {
      while( true ) {
        bVar4 = pbVar9[uVar6];
        if (((char)bVar4 < 0) && (0x3e < ((int)(char)bVar4 + 0x5fU & 0xff))) {
          if (((bVar4 | 0x20) == 0xa0) || (0xef < bVar4)) {
            return 0;
          }
          uVar6 = uVar6 + 1;
          pbVar9 = pbVar2;
          uVar5 = uVar1;
          if ((bVar3 & 1) == 0) {
            pbVar9 = param_1;
            uVar5 = uVar8;
          }
          if (uVar6 == uVar5) {
            return 0;
          }
          bVar4 = pbVar9[uVar6];
          if (bVar4 < 0x40) {
            return 0;
          }
          if (bVar4 - 0xfd < 3) {
            return 0;
          }
          if (bVar4 == 0x7f) {
            return 0;
          }
        }
        uVar6 = uVar6 + 1;
        if ((bVar3 & 1) == 0) break;
LAB_001c8b7c:
        pbVar9 = pbVar2;
        if (uVar1 <= uVar6) goto LAB_001c8c1c;
      }
    }
LAB_001c8c1c:
    uVar7 = 0xf;
  }
  else {
    uVar7 = 0xe;
  }
  return uVar7;
}

