// rea decompile_all
// name: FUN_001d79d4
// address: 0x1d79d4
// body: available
// range: 0x1d79d4-0x1d7a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d79d4(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  
  bVar1 = *param_1;
  lVar6 = (long)param_2;
  iVar5 = (int)(lVar6 + 2);
  if ((bVar1 & 1) == 0) {
    if (iVar5 < (int)(uint)(bVar1 >> 1)) {
      pbVar7 = param_1 + 1;
LAB_001d7a04:
      if (pbVar7[lVar6] == 0x25) {
        pbVar7 = *(byte **)(param_1 + 0x10);
        if ((bVar1 & 1) == 0) {
          pbVar7 = param_1 + 1;
        }
        bVar1 = pbVar7[lVar6 + 1];
        if (((char)(&DAT_001417b3)[bVar1] < '\0') &&
           (bVar2 = pbVar7[lVar6 + 2], (char)(&DAT_001417b3)[bVar2] < '\0')) {
          bVar4 = bVar1 * '\x10' + 0x90;
          if (bVar1 < 0x3a) {
            bVar4 = bVar1 * '\x10';
          }
          bVar1 = bVar2 + 9;
          if (bVar2 < 0x3a) {
            bVar1 = bVar2;
          }
          bVar4 = bVar4 | bVar1 & 0xf;
          uVar3 = 1;
          goto LAB_001d7a48;
        }
      }
    }
  }
  else if (iVar5 < *(int *)(param_1 + 8)) {
    pbVar7 = *(byte **)(param_1 + 0x10);
    goto LAB_001d7a04;
  }
  bVar4 = 0;
  uVar3 = 0;
LAB_001d7a48:
  *param_3 = bVar4;
  return uVar3;
}

