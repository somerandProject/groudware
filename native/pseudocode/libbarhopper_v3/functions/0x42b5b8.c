// rea decompile_all
// name: FUN_0042b5b8
// address: 0x42b5b8
// body: available
// range: 0x42b5b8-0x42b66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042b5b8(char *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  if (((param_2 + (-3 - (long)param_1) < (byte *)0x2) && (*param_1 == '0')) && (param_1[1] == 'x'))
  {
    pbVar3 = (byte *)(param_1 + 2);
    if (pbVar3 == param_2) {
      uVar2 = 0;
    }
    else {
      iVar4 = 0;
      do {
        bVar1 = *pbVar3;
        if (bVar1 - 0x30 < 10) {
          iVar5 = -0x30;
        }
        else if (bVar1 - 0x41 < 6) {
          iVar5 = -0x37;
        }
        else {
          if (5 < bVar1 - 0x61) {
            return;
          }
          iVar5 = -0x57;
        }
        pbVar3 = pbVar3 + 1;
        iVar4 = iVar5 + (uint)bVar1 + iVar4 * 0x10;
      } while (param_2 != pbVar3);
      uVar2 = iVar4 * 0x1000000;
    }
    *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) & 0xffffff | uVar2;
    *(uint *)(param_3 + 0x34) = *(uint *)(param_3 + 0x34) | 0x220000;
  }
  return;
}

