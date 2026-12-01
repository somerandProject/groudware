// rea decompile_all
// name: FUN_001cdae8
// address: 0x1cdae8
// body: available
// range: 0x1cdae8-0x1cdd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cdae8(long param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  ulong uVar6;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  ulong extraout_x9;
  ulong extraout_x9_00;
  undefined4 *unaff_x20;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  byte bVar11;
  byte *pbVar12;
  int local_6c;
  undefined8 local_68;
  
  if ((param_2 & 1) == 0) {
    lVar7 = param_1;
    for (uVar10 = 0; uVar6 = (ulong)*(int *)(param_1 + 4), (long)uVar10 < (long)(uVar6 - 7);
        uVar10 = uVar10 + 8) {
      puVar8 = (undefined4 *)(*(long *)(param_1 + 0x40) + uVar10 * 0x38);
      FUN_001ce414(puVar8,*(undefined4 *)(param_1 + 8));
      unaff_x20 = puVar8 + 2;
      *puVar8 = (int)uVar10;
      puVar9 = (undefined4 *)(*(long *)(param_1 + 0x40) + (uVar10 | 4) * 0x38);
      FUN_001ce414(puVar9,*(undefined4 *)(param_1 + 8));
      *puVar9 = (int)(uVar10 | 4);
      local_68 = 0;
      FUN_001ca644(puVar8 + 8,&local_68);
      local_6c = 0;
      local_68 = local_68 & 0xffffffff00000000;
      FUN_001ca644(puVar9 + 8,&local_6c);
      bVar11 = 0;
      bVar2 = 0;
      pbVar12 = (byte *)(*(long *)(param_1 + 0x10) + (uVar10 >> 3));
      for (local_6c = 0; local_6c < *(int *)(param_1 + 8); local_6c = local_6c + 1) {
        bVar1 = *pbVar12;
        if (bVar11 == bVar1 >> 7) {
          iVar5 = local_68._4_4_ + 1;
        }
        else {
          FUN_001ce1b8();
          FUN_001bc3bc(puVar8 + 8,&local_6c);
          bVar11 = bVar11 ^ 1;
          iVar5 = 1;
        }
        local_68._4_4_ = iVar5;
        if ((bool)(bVar2 ^ (bVar1 & 0x10) == 0)) {
          local_68._0_4_ = (int)local_68 + 1;
        }
        else {
          FUN_001ce1f4();
          FUN_001bc3bc(puVar9 + 8,&local_6c);
          bVar2 = bVar2 ^ 1;
          local_68._0_4_ = 1;
        }
        pbVar12 = pbVar12 + *(int *)(param_1 + 0xc);
      }
      FUN_001bc3bc(unaff_x20,(long)&local_68 + 4);
      lVar7 = FUN_001ce1f4();
    }
    for (uVar10 = uVar10 & 0xfffffff8; (long)uVar10 < (long)(int)uVar6; uVar10 = uVar10 + 4) {
      uVar3 = FUN_001ce1a8(*(undefined8 *)(param_1 + 0x40),lVar7,*(undefined4 *)(param_1 + 8));
      FUN_001ce20c(uVar3,&local_68);
      FUN_001ce1dc();
      uVar3 = extraout_x8_01;
      while ((int)uVar3 < *(int *)(param_1 + 8)) {
        FUN_001ce230();
        if ((extraout_x9_00 & 1) == 0) {
          FUN_001bc3bc(unaff_x20,(long)&local_68 + 4);
          FUN_001bc3bc(unaff_x20 + 8,&local_68);
        }
        FUN_001ce244();
        uVar3 = extraout_x8_02;
      }
      lVar7 = FUN_001ce1b8();
      uVar6 = (ulong)*(uint *)(param_1 + 4);
    }
  }
  else {
    lVar4 = param_1;
    for (lVar7 = 0; lVar7 < *(int *)(param_1 + 4); lVar7 = lVar7 + 1) {
      uVar3 = FUN_001ce1a8(*(undefined8 *)(param_1 + 0x40),lVar4,*(undefined4 *)(param_1 + 8));
      FUN_001ce20c(uVar3,&local_68);
      FUN_001ce1dc();
      uVar3 = extraout_x8;
      while ((int)uVar3 < *(int *)(param_1 + 8)) {
        FUN_001ce230();
        if ((extraout_x9 & 1) == 0) {
          FUN_001bc3bc();
          FUN_001bc3bc(unaff_x20 + 8,&local_68);
        }
        FUN_001ce244();
        uVar3 = extraout_x8_00;
      }
      lVar4 = FUN_001ce1b8();
    }
  }
  FUN_001ce1c4();
  return;
}

