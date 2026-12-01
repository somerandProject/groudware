// rea decompile_all
// name: FUN_00287488
// address: 0x287488
// body: available
// range: 0x287488-0x2876c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00287488(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
            undefined8 param_6,undefined8 param_7,long param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_98;
  int local_94;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if ((*(int *)(param_1 + 4) < 4) || ((int)*(uint *)(param_1 + 8) < 8)) {
    return 0;
  }
  uVar5 = *(uint *)(param_8 + 0x1c);
  local_78 = param_6;
  local_70 = param_4;
  uStack_68 = param_2;
  if (uVar5 != 1) {
    iVar8 = *(int *)(param_5 + 4);
    iVar1 = iVar8 + 3;
    if (-1 < iVar8) {
      iVar1 = iVar8;
    }
    uVar9 = iVar1 >> 2;
    if ((int)uVar5 <= iVar1 >> 2) {
      uVar9 = uVar5;
    }
    if ((1 < (int)uVar9) &&
       ((uVar5 = (uint)((long)iVar8 * (ulong)*(uint *)(param_1 + 8) * (long)*(int *)(param_5 + 8) >>
                       0x10), (int)uVar9 <= (int)uVar5 || (uVar9 = uVar5, 1 < (int)uVar5)))) {
      local_88 = (undefined8 *)FUN_004855e0((ulong)uVar9 * 0x48);
      local_94 = 0;
      local_80 = local_88 + (ulong)uVar9 * 9;
      iVar7 = uVar9 - 1;
      iVar1 = 0;
      if (uVar9 != 0) {
        iVar1 = (iVar7 + iVar8) / (int)uVar9;
      }
      local_90 = local_88;
      while( true ) {
        local_98 = local_94 + (iVar1 + 3U & 0xfffffffc);
        if (iVar8 <= local_98) {
          local_98 = iVar8;
        }
        if (local_88 < local_80) {
          *(int *)(local_88 + 8) = local_94;
          *(int *)((long)local_88 + 0x44) = local_98;
          *local_88 = &PTR_FUN_00495d00;
          local_88[1] = param_1;
          local_88[2] = uStack_68;
          local_88[3] = param_3;
          local_88[4] = local_70;
          local_88[5] = param_5;
          local_88[6] = local_78;
          local_88[7] = param_7;
          puVar6 = local_90;
          local_88 = local_88 + 9;
        }
        else {
          FUN_00288d74(&local_90,param_1,&uStack_68,param_3,&local_70,param_5,&local_78,param_7,
                       &local_94,&local_98);
          puVar6 = local_90;
        }
        local_94 = local_98;
        local_90 = puVar6;
        if (iVar7 == 0) break;
        iVar8 = *(int *)(param_5 + 4);
        iVar7 = iVar7 + -1;
      }
      uVar4 = (long)local_88 - (long)puVar6;
      uVar3 = FUN_003cd6d8(*(undefined8 *)(param_8 + 8));
      FUN_003d83ec(uVar3,(int)(uVar4 >> 3) * 0x38e38e39,0x48,puVar6);
      puVar2 = local_90;
      puVar6 = local_88;
      if (local_90 == (undefined8 *)0x0) {
        return 1;
      }
      while (puVar6 != puVar2) {
        puVar6 = puVar6 + -9;
        (**(code **)*puVar6)(puVar6);
      }
      local_88 = puVar2;
      free(local_90);
      return 1;
    }
  }
  FUN_0028899c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,*(int *)(param_1 + 4));
  return 1;
}

