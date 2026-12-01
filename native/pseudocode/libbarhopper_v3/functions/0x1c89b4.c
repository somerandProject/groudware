// rea decompile_all
// name: FUN_001c89b4
// address: 0x1c89b4
// body: available
// range: 0x1c89b4-0x1c8a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c89b4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  bVar1 = *param_1;
  iVar5 = 0;
  uVar3 = 0;
  if ((bVar1 & 1) != 0) goto LAB_001c89e0;
  while (pbVar6 = param_1 + 1, iVar4 = iVar5, uVar3 < bVar1 >> 1) {
    while( true ) {
      bVar2 = pbVar6[uVar3];
      iVar5 = iVar4 + -1;
      if (iVar4 < 1) {
        if ((char)bVar2 < '\0') {
          if ((bVar2 & 0xe0) == 0xc0) {
            iVar5 = 1;
          }
          else if ((bVar2 & 0xf0) == 0xe0) {
            iVar5 = 2;
          }
          else if ((bVar2 & 0xf8) == 0xf0) {
            iVar5 = 3;
          }
          else if ((bVar2 & 0xfc) == 0xf8) {
            iVar5 = 4;
          }
          else {
            if ((bVar2 & 0xfe) != 0xfc) {
              return false;
            }
            iVar5 = 5;
          }
        }
        else {
          iVar5 = 0;
        }
      }
      else if ((bVar2 & 0xc0) != 0x80) {
        return false;
      }
      uVar3 = uVar3 + 1;
      if ((bVar1 & 1) == 0) break;
LAB_001c89e0:
      pbVar6 = *(byte **)(param_1 + 0x10);
      iVar4 = iVar5;
      if (*(ulong *)(param_1 + 8) <= uVar3) goto LAB_001c8a80;
    }
  }
LAB_001c8a80:
  return iVar5 == 0;
}

