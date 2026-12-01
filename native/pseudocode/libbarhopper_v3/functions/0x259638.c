// rea decompile_all
// name: FUN_00259638
// address: 0x259638
// body: available
// range: 0x259638-0x25986f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00259638(uint *param_1,undefined8 param_2,uint param_3,uint *param_4,undefined8 param_5)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 local_110;
  long lStack_108;
  undefined1 auStack_f8 [8];
  undefined8 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined8 auStack_d0 [2];
  long local_c0;
  undefined1 auStack_b8 [12];
  undefined4 local_ac;
  undefined8 local_a0;
  long local_90;
  undefined4 local_84;
  undefined4 local_6c;
  undefined8 local_68;
  long local_58;
  undefined4 local_50;
  long local_48;
  undefined4 local_3c;
  undefined8 local_28;
  long local_18;
  
  local_d8 = (undefined1 *)&local_110;
  uVar2 = *param_1;
  uVar5 = (ulong)uVar2;
  if ((int)uVar2 < 6) {
    if (0 < (int)uVar2) {
      param_1 = param_1 + 2;
      goto joined_r0x00259674;
    }
    local_90 = 1;
    uVar5 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_002596e8;
LAB_00259710:
    if ((int)(uint)uVar5 < 1) {
      lStack_108 = 1;
      goto joined_r0x00259808;
    }
    param_4 = param_4 + 2;
    if ((uint)uVar5 < 8) goto LAB_002596f4;
LAB_00259724:
    uVar8 = uVar5 & 0xfffffff8;
    puVar7 = param_4 + 4;
    iVar10 = 1;
    iVar11 = 1;
    iVar12 = 1;
    iVar13 = 1;
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    uVar9 = uVar8;
    do {
      puVar1 = puVar7 + -4;
      puVar3 = puVar7 + -2;
      puVar4 = puVar7 + 2;
      uVar18 = *(undefined8 *)puVar7;
      uVar9 = uVar9 - 8;
      puVar7 = puVar7 + 8;
      iVar10 = (int)*(undefined8 *)puVar1 * iVar10;
      iVar11 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar11;
      iVar12 = (int)*(undefined8 *)puVar3 * iVar12;
      iVar13 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar13;
      iVar14 = (int)uVar18 * iVar14;
      iVar15 = (int)((ulong)uVar18 >> 0x20) * iVar15;
      iVar16 = (int)*(undefined8 *)puVar4 * iVar16;
      iVar17 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar17;
    } while (uVar9 != 0);
    iVar10 = iVar14 * iVar10 * iVar16 * iVar12 * iVar15 * iVar11 * iVar17 * iVar13;
    if (uVar8 != uVar5) goto LAB_0025976c;
  }
  else {
    param_1 = *(uint **)(param_1 + 2);
joined_r0x00259674:
    if (uVar2 < 8) {
      uVar8 = 0;
      iVar10 = 1;
LAB_002596c0:
      lVar6 = uVar5 - uVar8;
      puVar7 = param_1 + uVar8;
      do {
        lVar6 = lVar6 + -1;
        iVar10 = *puVar7 * iVar10;
        puVar7 = puVar7 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar8 = uVar5 & 0xfffffff8;
      puVar7 = param_1 + 4;
      iVar10 = 1;
      iVar11 = 1;
      iVar12 = 1;
      iVar13 = 1;
      iVar14 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      uVar9 = uVar8;
      do {
        puVar1 = puVar7 + -4;
        puVar3 = puVar7 + -2;
        puVar4 = puVar7 + 2;
        uVar18 = *(undefined8 *)puVar7;
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 8;
        iVar10 = (int)*(undefined8 *)puVar1 * iVar10;
        iVar11 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar11;
        iVar12 = (int)*(undefined8 *)puVar3 * iVar12;
        iVar13 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar13;
        iVar14 = (int)uVar18 * iVar14;
        iVar15 = (int)((ulong)uVar18 >> 0x20) * iVar15;
        iVar16 = (int)*(undefined8 *)puVar4 * iVar16;
        iVar17 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar17;
      } while (uVar9 != 0);
      iVar10 = iVar14 * iVar10 * iVar16 * iVar12 * iVar15 * iVar11 * iVar17 * iVar13;
      if (uVar8 != uVar5) goto LAB_002596c0;
    }
    local_90 = (long)iVar10;
    uVar5 = (ulong)*param_4;
    if ((int)*param_4 < 6) goto LAB_00259710;
LAB_002596e8:
    param_4 = *(uint **)(param_4 + 2);
    if (7 < (uint)uVar5) goto LAB_00259724;
LAB_002596f4:
    uVar8 = 0;
    iVar10 = 1;
LAB_0025976c:
    lVar6 = uVar5 - uVar8;
    puVar7 = param_4 + uVar8;
    do {
      lVar6 = lVar6 + -1;
      iVar10 = *puVar7 * iVar10;
      puVar7 = puVar7 + 1;
    } while (lVar6 != 0);
  }
  lStack_108 = (long)iVar10;
joined_r0x00259808:
  local_110 = param_5;
  auStack_d0[0] = param_5;
  local_c0 = lStack_108;
  local_a0 = param_2;
  if ((param_3 & 1) == 0) {
    local_f0 = auStack_d0;
    puStack_e8 = auStack_b8;
    local_ac = 0x3f000000;
    local_e0 = auStack_f8;
    local_84 = 0x3f800000;
    local_50 = 0x3f3504f3;
    local_68 = param_2;
    local_58 = local_90;
    FUN_0025ffe8(&local_f0);
    return;
  }
  local_f0 = auStack_d0;
  puStack_e8 = auStack_b8;
  local_ac = 0x3f000000;
  local_e0 = auStack_f8;
  local_84 = 0x3f800000;
  local_6c = 0x3f4c422a;
  local_3c = 0x3d372713;
  local_d8 = (undefined1 *)&local_110;
  local_58 = param_2;
  local_48 = local_90;
  local_28 = param_2;
  local_18 = local_90;
  FUN_0025fae0(&local_f0);
  return;
}

