// rea decompile_all
// name: FUN_002bd5d0
// address: 0x2bd5d0
// body: available
// range: 0x2bd5d0-0x2bd933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bd5d0(short *param_1,int *param_2,long param_3,int *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,int *param_8,void *param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  uint *puVar29;
  uint uVar30;
  uint *puVar31;
  uint uVar32;
  uint uVar33;
  void *pvVar34;
  ulong uVar35;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_b8;
  ulong uStack_b0;
  undefined1 local_a8;
  long local_a0;
  ulong local_98;
  undefined1 local_90;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined1 local_78;
  
  iVar15 = *param_2;
  puVar31 = *(uint **)(param_2 + 2);
  puVar29 = *(uint **)(param_8 + 2);
  iVar16 = *param_4;
  piVar27 = *(int **)(param_4 + 2);
  puVar4 = (uint *)(piVar27 + 3);
  puVar24 = (uint *)(piVar27 + 4);
  if (iVar16 < 6) {
    puVar4 = (uint *)(param_4 + 5);
    puVar24 = (uint *)(param_4 + 6);
  }
  puVar5 = puVar29;
  puVar25 = puVar29 + 4;
  if (*param_8 < 6) {
    puVar5 = (uint *)(param_8 + 2);
    puVar25 = (uint *)(param_8 + 6);
  }
  puVar6 = puVar31;
  if (iVar15 < 6) {
    puVar6 = (uint *)(param_2 + 2);
  }
  puVar7 = puVar31 + 4;
  if (iVar15 < 6) {
    puVar7 = (uint *)(param_2 + 6);
  }
  uVar1 = *puVar5;
  if ((int)*puVar6 <= (int)*puVar5) {
    uVar1 = *puVar6;
  }
  uVar2 = *puVar24;
  if ((int)*puVar7 <= (int)*puVar24) {
    uVar2 = *puVar7;
  }
  uVar3 = *puVar4;
  if ((int)*puVar25 <= (int)*puVar4) {
    uVar3 = *puVar25;
  }
  if (iVar15 < 6) {
    iVar15 = param_2[4] * param_2[3];
    puVar4 = (uint *)(param_2 + 5);
  }
  else {
    puVar4 = puVar31 + 3;
    iVar15 = puVar31[2] * puVar31[1];
  }
  if (*param_8 < 6) {
    uVar33 = param_8[3];
    uVar32 = param_8[4];
    uVar30 = param_8[5];
  }
  else {
    uVar33 = puVar29[1];
    uVar32 = puVar29[2];
    uVar30 = puVar29[3];
  }
  sVar17 = param_1[2];
  iVar28 = (int)param_1[1];
  sVar18 = *param_1;
  uVar11 = *puVar4;
  uVar12 = *(undefined4 *)(param_1 + 10);
  uVar22 = uVar32 * uVar33 * uVar30 * uVar3;
  uVar9 = *(undefined4 *)(param_1 + 6);
  uVar10 = *(undefined4 *)(param_1 + 8);
  piVar8 = piVar27 + 1;
  piVar26 = piVar27;
  if (iVar16 < 6) {
    piVar8 = param_4 + 3;
    piVar26 = param_4 + 2;
  }
  iVar13 = *piVar26;
  piVar27 = piVar27 + 2;
  if (iVar16 < 6) {
    piVar27 = param_4 + 4;
  }
  iVar16 = *piVar8;
  iVar14 = *piVar27;
  sVar19 = param_1[5];
  sVar20 = param_1[4];
  sVar21 = param_1[3];
  uVar23 = iVar13 * uVar3 * iVar16 * iVar14;
  local_78 = 0;
  local_88 = 1;
  local_7c = 0;
  local_84 = uVar23;
  local_80 = uVar2;
  if (0 < (int)(uVar22 * uVar1)) {
    memset(param_9,0,(ulong)(uVar22 * uVar1) << 2);
  }
  if (0 < (int)uVar1) {
    uVar11 = uVar11 * iVar15;
    uVar35 = (ulong)uVar1;
    pvVar34 = param_9;
    do {
      local_90 = 0;
      local_a0 = (ulong)uVar2 << 0x20;
      local_98 = (ulong)uVar11;
      local_a8 = 0;
      local_b8 = (ulong)uVar23 << 0x20;
      uStack_b0 = (ulong)uVar11;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      local_c0 = 0x7f800000ff800000;
      FUN_00281484(&local_88,param_5,&local_a0,param_3,&local_b8,param_11,&local_e0,param_12);
      FUN_002bdaf4(param_11,uVar3,uVar33,uVar32,uVar30,iVar13,iVar16,iVar14,(int)sVar17,iVar28,
                   (int)sVar18,sVar19 + iVar28,sVar20 + iVar28,(int)sVar21 + (int)sVar18,uVar12,
                   uVar10,uVar9,pvVar34);
      param_3 = param_3 + (-(ulong)(uVar11 * uVar2 >> 0x1f) & 0xfffffffc00000000 |
                          (ulong)(uVar11 * uVar2) << 2);
      uVar35 = uVar35 - 1;
      pvVar34 = (void *)((long)pvVar34 +
                        (-(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2));
    } while (uVar35 != 0);
  }
  FUN_002bdf00(*(undefined4 *)(param_1 + 0x12),*(undefined4 *)(param_1 + 0x14),param_9,param_7,
               param_8);
  return;
}

