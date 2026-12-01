// rea decompile_all
// name: FUN_001de084
// address: 0x1de084
// body: available
// range: 0x1de084-0x1de19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_001de084(ushort param_1,ushort param_2,byte *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  byte bVar4;
  ushort *puVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  ushort *local_68;
  long lStack_60;
  ushort local_48 [2];
  ushort local_44 [2];
  
  local_44[0] = param_2;
  FUN_001de1e0(&local_68,2);
  *local_68 = param_1 ^ 0x5412;
  local_68[1] = param_1;
  if (local_44[0] != param_1) {
    FUN_001de220(&local_68,local_44);
    local_48[0] = local_44[0] ^ 0x5412;
    FUN_001de240(&local_68,local_48);
  }
  uVar7 = 0;
  bVar6 = 0x10;
  puVar5 = &DAT_001418cc;
  do {
    if ((ulong)(lStack_60 - (long)local_68 >> 1) <= uVar7) {
LAB_001de170:
      *param_3 = bVar6;
      FUN_001ab3e8(&local_68);
      return puVar5;
    }
    uVar2 = local_68[uVar7];
    for (lVar8 = 0; lVar8 != 0x80; lVar8 = lVar8 + 4) {
      uVar1 = *(ushort *)((long)&DAT_001418cc + lVar8);
      if (uVar1 == uVar2) {
        bVar6 = 0;
        puVar5 = (ushort *)((long)&DAT_001418cc + lVar8);
        goto LAB_001de170;
      }
      bVar4 = FUN_001c8760(uVar1,uVar2);
      puVar3 = (ushort *)((long)&DAT_001418cc + lVar8);
      if (bVar6 <= bVar4) {
        puVar3 = puVar5;
        bVar4 = bVar6;
      }
      bVar6 = bVar4;
      puVar5 = puVar3;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}

