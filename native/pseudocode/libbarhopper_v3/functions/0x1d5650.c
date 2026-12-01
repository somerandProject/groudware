// rea decompile_all
// name: FUN_001d5650
// address: 0x1d5650
// body: available
// range: 0x1d5650-0x1d58c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5650(long param_1,int param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 local_160 [8];
  undefined8 uStack_158;
  int local_150;
  undefined8 local_14c;
  undefined8 uStack_144;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + (long)param_2 * 8);
  lVar7 = *plVar1;
  lVar6 = plVar1[1];
  lVar11 = plVar1[-1];
  memset(local_160,0xff,0x118);
  lVar5 = *(long *)(lVar11 + 8);
  lVar4 = (-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2) +
          (long)(int)param_3;
  puVar8 = (undefined8 *)(lVar5 + lVar4 * 4);
  plVar1 = (long *)(lVar11 + 8);
  if (lVar6 != 0) {
    plVar1 = (long *)(lVar6 + 8);
  }
  uStack_130 = puVar8[1];
  local_138 = *puVar8;
  local_128 = *(undefined4 *)(puVar8 + 2);
  lVar6 = *plVar1;
  puVar8 = (undefined8 *)(lVar6 + lVar4 * 4);
  local_114 = *(undefined4 *)(puVar8 + 2);
  uStack_11c = puVar8[1];
  local_124 = *puVar8;
  if ((int)param_3 < 1) {
    lVar4 = *(long *)(lVar7 + 8);
  }
  else {
    lVar4 = *(long *)(lVar7 + 8);
    uVar3 = param_3 - 1;
    lVar11 = lVar4 + (ulong)uVar3 * 0x14;
    puVar9 = (undefined8 *)(lVar5 + (ulong)uVar3 * 0x14);
    puVar8 = (undefined8 *)(lVar6 + (ulong)uVar3 * 0x14);
    local_150 = *(int *)(lVar11 + 0x10);
    uStack_158 = *(undefined8 *)(lVar11 + 8);
    local_100 = *(undefined4 *)(puVar9 + 2);
    uStack_108 = puVar9[1];
    local_110 = *puVar9;
    local_ec = *(undefined4 *)(puVar8 + 2);
    uStack_f4 = puVar8[1];
    local_fc = *puVar8;
    if (uVar3 != 0) {
      uVar3 = param_3 - 2;
      puVar9 = (undefined8 *)(lVar4 + (ulong)uVar3 * 0x14);
      puVar10 = (undefined8 *)(lVar5 + (ulong)uVar3 * 0x14);
      puVar8 = (undefined8 *)(lVar6 + (ulong)uVar3 * 0x14);
      local_b0 = *(undefined4 *)(puVar9 + 2);
      uStack_b8 = puVar9[1];
      local_c0 = *puVar9;
      local_88 = *(undefined4 *)(puVar10 + 2);
      uStack_90 = puVar10[1];
      local_98 = *puVar10;
      local_74 = *(undefined4 *)(puVar8 + 2);
      uStack_7c = puVar8[1];
      local_84 = *puVar8;
    }
  }
  iVar2 = (int)((*(long *)(lVar7 + 0x10) - lVar4) / 0x14);
  lVar7 = (long)(int)param_3;
  if ((int)param_3 < iVar2 + -1) {
    lVar11 = lVar7 * 0x14 + 0x14;
    puVar8 = (undefined8 *)(lVar4 + lVar11);
    puVar9 = (undefined8 *)(lVar5 + lVar11);
    puVar10 = (undefined8 *)(lVar6 + lVar11);
    local_13c = *(undefined4 *)(puVar8 + 2);
    uStack_144 = puVar8[1];
    local_14c = *puVar8;
    local_d8 = *(undefined4 *)(puVar9 + 2);
    uStack_e0 = puVar9[1];
    local_e8 = *puVar9;
    local_c4 = *(undefined4 *)(puVar10 + 2);
    uStack_cc = puVar10[1];
    local_d4 = *puVar10;
  }
  if ((int)param_3 < iVar2 + -2) {
    lVar11 = lVar7 * 0x14 + 0x28;
    puVar8 = (undefined8 *)(lVar4 + lVar11);
    puVar9 = (undefined8 *)(lVar5 + lVar11);
    local_9c = *(undefined4 *)(puVar8 + 2);
    uStack_a4 = puVar8[1];
    local_ac = *puVar8;
    puVar8 = (undefined8 *)(lVar6 + lVar11);
    local_60 = *(undefined4 *)(puVar9 + 2);
    uStack_68 = puVar9[1];
    local_70 = *puVar9;
    local_4c = *(undefined4 *)(puVar8 + 2);
    uStack_54 = puVar8[1];
    local_5c = *puVar8;
  }
  lVar6 = 0;
  while( true ) {
    if (lVar6 == 0x118) {
      return;
    }
    if ((((*(int *)(local_160 + lVar6 + 0xc) != -1) &&
         (uVar3 = *(uint *)(local_160 + lVar6 + 8), -1 < (int)uVar3)) &&
        (*(int *)((long)&local_150 + lVar6) == (uVar3 % 3) * 3)) &&
       (*(int *)((long)&local_150 + lVar6) == *(int *)(lVar4 + lVar7 * 0x14 + 0x10))) break;
    lVar6 = lVar6 + 0x14;
  }
  *(uint *)(lVar4 + lVar7 * 0x14 + 8) = uVar3;
  return;
}

