// rea decompile_all
// name: FUN_002775dc
// address: 0x2775dc
// body: available
// range: 0x2775dc-0x2777b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002775dc(undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 local_48 [16];
  byte *local_38;
  undefined1 local_30;
  ulong local_28;
  
  puVar4 = (undefined4 *)FUN_004855e0(0x18);
  pbVar7 = (byte *)(param_2 + param_3 + -2);
  bVar1 = *pbVar7;
  if ((bVar1 & 0xfc) == 0x24) {
    bVar2 = *(byte *)(param_2 + param_3 + -1);
    uVar5 = bVar1 & 3;
    puVar8 = (ulong *)(pbVar7 + -(ulong)bVar2);
    if (bVar2 < 4) {
      if (bVar2 < 2) {
        uVar9 = (ulong)(byte)*puVar8;
      }
      else {
        uVar9 = (ulong)(ushort)*puVar8;
      }
    }
    else if (bVar2 < 8) {
      uVar9 = (ulong)(uint)*puVar8;
    }
    else {
      uVar9 = *puVar8;
    }
    local_38 = (byte *)((long)puVar8 - uVar9);
    local_30 = (undefined1)(1L << uVar5);
    lVar6 = -(1L << uVar5);
    if (uVar5 < 2) {
      if ((bVar1 & 3) == 0) {
        local_28 = (ulong)local_38[lVar6];
      }
      else {
        local_28 = (ulong)*(ushort *)(local_38 + lVar6);
      }
    }
    else if (uVar5 == 2) {
      local_28 = (ulong)*(uint *)(local_38 + -4);
    }
    else {
      local_28 = *(ulong *)(local_38 + lVar6);
    }
  }
  else {
    local_28 = 0;
    local_30 = 1;
    local_38 = &switchD_00288c8c::switchdataD_0014659a;
  }
  local_48 = FUN_002777b4(&local_38,"window_size");
  uVar3 = FUN_00277944(local_48);
  *puVar4 = uVar3;
  auVar10 = FUN_002777b4(&local_38,"stride");
  local_48 = auVar10;
  uVar3 = FUN_00277944(local_48);
  puVar4[1] = uVar3;
  auVar10 = FUN_002777b4(&local_38,"magnitude_squared");
  puVar8 = auVar10._0_8_;
  local_48 = auVar10;
  if (auVar10._8_8_ >> 0x20 == 0x1a) {
    uVar5 = auVar10._8_4_ & 0xff;
    if (uVar5 < 4) {
      if (uVar5 < 2) {
        uVar9 = (ulong)(byte)*puVar8;
      }
      else {
        uVar9 = (ulong)(ushort)*puVar8;
      }
    }
    else if (uVar5 < 8) {
      uVar9 = (ulong)(uint)*puVar8;
    }
    else {
      uVar9 = *puVar8;
    }
  }
  else {
    uVar9 = FUN_00278638(local_48);
  }
  *(bool *)(puVar4 + 2) = uVar9 != 0;
  lVar6 = FUN_004855e0(0xa8);
  *(undefined1 *)(lVar6 + 0x10) = 0;
  *(undefined8 *)(lVar6 + 0x20) = 0;
  *(undefined8 *)(lVar6 + 0x18) = 0;
  *(undefined8 *)(lVar6 + 0x30) = 0;
  *(undefined8 *)(lVar6 + 0x28) = 0;
  *(undefined8 *)(lVar6 + 0x40) = 0;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  *(undefined8 *)(lVar6 + 0x50) = 0;
  *(undefined8 *)(lVar6 + 0x48) = 0;
  *(undefined8 *)(lVar6 + 0x60) = 0;
  *(undefined8 *)(lVar6 + 0x58) = 0;
  *(undefined8 *)(lVar6 + 0x70) = 0;
  *(undefined8 *)(lVar6 + 0x68) = 0;
  *(undefined8 *)(lVar6 + 0x80) = 0;
  *(undefined8 *)(lVar6 + 0x78) = 0;
  *(undefined8 *)(lVar6 + 0x90) = 0;
  *(undefined8 *)(lVar6 + 0x88) = 0;
  *(undefined8 *)(lVar6 + 0xa0) = 0;
  *(undefined8 *)(lVar6 + 0x98) = 0;
  *(long *)(puVar4 + 4) = lVar6;
  return puVar4;
}

