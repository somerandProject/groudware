// rea decompile_all
// name: FUN_004283c0
// address: 0x4283c0
// body: available
// range: 0x4283c0-0x428503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004283c0(ushort *param_1,ushort *param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ulong uVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  byte bVar8;
  
  if ((param_2 < param_1 + 3) || ((*param_1 & 0xdfdf) != 0x544d)) {
    return 0;
  }
  puVar3 = param_1 + 1;
  if ((*puVar3 & 0xdf) == 0x4b) {
    if (param_2 < (ushort *)((long)param_1 + 7U)) {
      return 0;
    }
    puVar3 = (ushort *)((long)param_1 + 3);
  }
  lVar7 = 0;
  iVar5 = 0;
  puVar2 = puVar3 + 2;
  do {
    uVar1 = *(byte *)((long)puVar3 + lVar7) - 0x30;
    if (9 < uVar1) {
      return 0;
    }
    lVar7 = lVar7 + 1;
    iVar5 = uVar1 + iVar5 * 10;
  } while ((int)lVar7 != 4);
  *(int *)(param_4 + 1) = iVar5;
  *(undefined8 *)((long)param_4 + 0xc) = 0;
  *param_4 = 0x500000002;
  if ((param_3 & 1) == 0) {
    lVar7 = 0;
    do {
      if ((long)param_2 + (-4 - (long)puVar3) == lVar7) {
        return 1;
      }
      bVar8 = *(byte *)((long)puVar2 + lVar7);
      if ((byte)((bVar8 | 0x20) + 0x9f) < 0x1a) {
        bVar8 = bVar8 & 0xdf;
      }
      else if (bVar8 != 0x2f) {
        return 1;
      }
      *(byte *)((long)param_4 + lVar7 + 0xc) = bVar8;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 8);
  }
  else {
    uVar4 = (long)param_2 - (long)puVar2;
    if (8 < uVar4) {
      return 0;
    }
    if (uVar4 == 0) {
      return 1;
    }
    pbVar6 = (byte *)((long)param_4 + 0xc);
    do {
      bVar8 = (byte)*puVar2;
      if ((byte)((bVar8 | 0x20) + 0x9f) < 0x1a) {
        bVar8 = bVar8 & 0xdf;
      }
      else if (bVar8 != 0x2f) {
        return 0;
      }
      *pbVar6 = bVar8;
      uVar4 = uVar4 - 1;
      puVar2 = (ushort *)((long)puVar2 + 1);
      pbVar6 = pbVar6 + 1;
    } while (uVar4 != 0);
  }
  return 1;
}

