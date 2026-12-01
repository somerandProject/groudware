// rea decompile_all
// name: FUN_003a4a78
// address: 0x3a4a78
// body: available
// range: 0x3a4a78-0x3a4bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003a4a78(byte *param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  bVar4 = *param_2;
  bVar5 = *param_1;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 == 0) {
    if (uVar1 != uVar2) {
      return (uint)(uVar2 < uVar1);
    }
  }
  else {
    pbVar8 = *(byte **)(param_1 + 0x10);
    pbVar9 = *(byte **)(param_2 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    if ((bVar4 & 1) == 0) {
      pbVar9 = param_2 + 1;
    }
    iVar6 = memcmp(pbVar8,pbVar9,sVar3);
    if (iVar6 == 0) {
      if (uVar2 < uVar1) {
        return 1;
      }
    }
    else if (iVar6 < 0) {
      return 1;
    }
    iVar6 = memcmp(pbVar9,pbVar8,sVar3);
    if (iVar6 == 0) {
      if (uVar1 < uVar2) {
        return 0;
      }
    }
    else if (iVar6 < 0) {
      return 0;
    }
  }
  bVar4 = param_1[0x18];
  bVar5 = param_2[0x18];
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x20);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 0x20);
  }
  sVar3 = uVar1;
  if (uVar2 <= uVar1) {
    sVar3 = uVar2;
  }
  if (sVar3 != 0) {
    pbVar8 = *(byte **)(param_1 + 0x28);
    pbVar9 = *(byte **)(param_2 + 0x28);
    if ((bVar4 & 1) == 0) {
      pbVar8 = param_1 + 0x19;
    }
    if ((bVar5 & 1) == 0) {
      pbVar9 = param_2 + 0x19;
    }
    uVar7 = memcmp(pbVar8,pbVar9,sVar3);
    if (uVar7 != 0) goto LAB_003a4ba4;
  }
  uVar7 = 0;
  if (uVar2 < uVar1) {
    uVar7 = 0xffffffff;
  }
LAB_003a4ba4:
  return uVar7 >> 0x1f;
}

