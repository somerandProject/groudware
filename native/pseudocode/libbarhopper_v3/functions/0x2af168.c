// rea decompile_all
// name: FUN_002af168
// address: 0x2af168
// body: available
// range: 0x2af168-0x2af3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002af168(long param_1,uint *param_2,undefined8 param_3,int *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,int *param_8,undefined8 param_9,
                 uint *param_10,undefined8 param_11,undefined8 param_12)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  uint *puVar16;
  undefined8 uVar17;
  ulong local_c0 [4];
  undefined8 local_a0;
  long local_98;
  ulong uStack_90;
  undefined1 local_88;
  long local_80;
  ulong uStack_78;
  undefined1 local_70;
  undefined4 local_68;
  uint uStack_64;
  uint local_60;
  undefined4 uStack_5c;
  undefined1 local_58;
  
  uVar17 = *(undefined8 *)(param_1 + 0x30);
  piVar1 = (int *)(*(long *)(param_4 + 2) + 4);
  piVar3 = (int *)(*(long *)(param_4 + 2) + 8);
  if (*param_4 < 6) {
    piVar1 = param_4 + 3;
    piVar3 = param_4 + 4;
  }
  if ((*(short *)(param_1 + 0xe) == 1) && (*(short *)(param_1 + 0x10) == 1)) {
    if ((*(short *)(param_1 + 10) != 1) ||
       (((*(short *)(param_1 + 0xc) != 1 || (*piVar3 != 1)) || (*piVar1 != 1)))) {
      FUN_002af3d8();
      param_3 = param_11;
      param_2 = param_10;
    }
  }
  else {
    local_c0[0] = local_c0[0] & 0xffffffff00000000;
    FUN_002af5cc(param_1,param_2,param_3,param_4,param_8,param_11,local_c0,1);
    param_3 = param_11;
    param_2 = param_10;
  }
  uVar2 = *param_2;
  uVar8 = (ulong)uVar2;
  param_2 = param_2 + 2;
  puVar11 = *(uint **)param_2;
  if ((int)uVar2 < 6) {
    puVar11 = param_2;
  }
  uVar9 = (ulong)(uVar2 - 1);
  if ((int)uVar2 < 1) {
    uVar6 = 1;
  }
  else {
    if (uVar2 == 1) {
      uVar13 = 0;
      uVar6 = 1;
    }
    else {
      uVar14 = 0;
      uVar13 = uVar8 & 0xfffffffe;
      puVar16 = puVar11 + 1;
      iVar10 = 1;
      iVar5 = 1;
      uVar4 = uVar9;
      do {
        if (uVar4 == 0) {
          uVar6 = 1;
          if ((uVar14 | 1) == uVar9) goto LAB_002af2ec;
LAB_002af2a4:
          uVar7 = *puVar16;
        }
        else {
          uVar6 = puVar16[-1];
          if ((uVar14 | 1) != uVar9) goto LAB_002af2a4;
LAB_002af2ec:
          uVar7 = 1;
        }
        uVar14 = uVar14 + 2;
        iVar10 = uVar6 * iVar10;
        iVar5 = uVar7 * iVar5;
        puVar16 = puVar16 + 2;
        uVar4 = uVar4 - 2;
      } while (uVar14 != uVar13);
      uVar6 = iVar5 * iVar10;
      if (uVar13 == uVar8) goto LAB_002af300;
    }
    lVar15 = uVar8 - uVar13;
    puVar11 = puVar11 + uVar13;
    lVar12 = uVar9 - uVar13;
    do {
      if (lVar12 == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = *puVar11;
      }
      uVar6 = uVar7 * uVar6;
      lVar15 = lVar15 + -1;
      puVar11 = puVar11 + 1;
      lVar12 = lVar12 + -1;
    } while (lVar15 != 0);
  }
LAB_002af300:
  puVar11 = (uint *)(*(long *)(param_8 + 2) + 0xc);
  if (*param_8 < 6) {
    puVar11 = (uint *)(param_8 + 5);
  }
  puVar16 = *(uint **)param_2;
  if ((int)uVar2 < 6) {
    puVar16 = param_2;
  }
  uStack_64 = *puVar11;
  local_60 = *(uint *)((long)puVar16 +
                      (-(ulong)(uVar2 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2));
  local_58 = 0;
  local_70 = 0;
  local_88 = 0;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_68 = 1;
  local_98 = (ulong)uStack_64 << 0x20;
  uStack_90 = (ulong)uVar6;
  uStack_5c = 0;
  local_80 = (ulong)local_60 << 0x20;
  uStack_78 = (ulong)uVar6;
  local_c0[3] = param_7;
  local_a0 = uVar17;
  FUN_00281484(&local_68,param_5,&local_80,param_3,&local_98,param_9,local_c0,param_12);
  return;
}

