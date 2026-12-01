// rea decompile_all
// name: FUN_0022034c
// address: 0x22034c
// body: available
// range: 0x22034c-0x22063b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022034c(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x8_00;
  undefined4 *puVar8;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x9;
  long extraout_x9_00;
  ulong uVar9;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x11;
  ulong extraout_x11_00;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  long local_78;
  long lStack_70;
  undefined8 local_68;
  
  lVar10 = param_1 + 0x40;
  uVar13 = 1;
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  local_90 = 0;
  lStack_88 = 0;
  local_80 = 0;
  while( true ) {
    puVar8 = (undefined4 *)*param_2;
    lVar5 = param_2[1];
    if ((ulong)(lVar5 - (long)puVar8 >> 2) <= uVar13) break;
    uVar1 = (puVar8 + uVar13)[-1];
    uVar2 = puVar8[uVar13];
    lVar5 = FUN_0022063c(lVar10,uVar1,uVar2);
    lVar6 = FUN_002293b4(lVar10,uVar2);
    if (uVar13 == 1) {
      FUN_001bee60(&local_78,(lVar6 - (lVar6 << 0x20) >> 0x20) + (lVar5 - (lVar5 << 0x20) >> 0x20));
      lVar7 = lStack_70;
      for (lVar12 = local_78; lVar7 != lVar12; lVar12 = lVar12 + 0x18) {
        FUN_001ce3a4(lVar12,(param_2[1] - *param_2 >> 2) + -1);
      }
    }
    else {
      lVar7 = FUN_002293b4(lVar10,uVar1);
      for (lVar12 = (long)(int)lVar7; lVar12 != lVar7 >> 0x20; lVar12 = lVar12 + 1) {
        FUN_0022937c();
        puVar4 = puStack_a0;
        for (puVar8 = (undefined4 *)CONCAT44(uStack_a4,local_a8); puVar4 != puVar8;
            puVar8 = puVar8 + 1) {
          local_ac = *puVar8;
          FUN_001bc3bc(&local_90,&local_ac);
        }
        FUN_00229364();
        *(ulong *)(extraout_x8 + extraout_x9) = extraout_x10 | extraout_x11;
      }
    }
    for (lVar12 = (long)(int)lVar5; lVar12 != lVar5 >> 0x20; lVar12 = lVar12 + 1) {
      FUN_0022937c();
      puVar4 = puStack_a0;
      for (puVar8 = (undefined4 *)CONCAT44(uStack_a4,local_a8); puVar4 != puVar8;
          puVar8 = puVar8 + 1) {
        FUN_00229208(*puVar8);
      }
      FUN_00229364();
      *(ulong *)(extraout_x8_00 + extraout_x9_00) = extraout_x10_00 | extraout_x11_00;
    }
    for (uVar11 = (ulong)(int)lVar6; uVar11 != lVar6 >> 0x20; uVar11 = uVar11 + 1) {
      FUN_0020ed38(&local_a8,*(undefined8 *)(param_1 + 8),uVar11 & 0xffffffff);
      puVar4 = puStack_a0;
      for (puVar8 = (undefined4 *)CONCAT44(uStack_a4,local_a8); puVar4 != puVar8;
          puVar8 = puVar8 + 1) {
        FUN_00229208(*puVar8);
      }
      uVar9 = uVar11 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(*(long *)(param_1 + 0xa8) + uVar9) =
           *(ulong *)(*(long *)(param_1 + 0xa8) + uVar9) | 1L << (uVar11 & 0x3f);
    }
    uVar13 = uVar13 + 1;
  }
  if (local_90 != lStack_88) {
    thunk_FUN_0020db50();
    FUN_00220694(param_1,&local_90,&local_78);
    puVar8 = (undefined4 *)*param_2;
    lVar5 = param_2[1];
  }
  uVar1 = *puVar8;
  uVar2 = puVar8[1];
  uVar3 = *(undefined4 *)(lVar5 + -4);
  lVar6 = FUN_002293b4(lVar10,uVar1);
  for (lVar5 = (long)(int)lVar6; lVar6 >> 0x20 != lVar5; lVar5 = lVar5 + 1) {
    local_a8 = uVar1;
    uStack_a4 = uVar3;
    FUN_001ae3fc(param_1 + 0x138,&local_a8);
    FUN_00229454();
    local_a8 = *(undefined4 *)(extraout_x8_01 + lVar5 * 4);
    FUN_001ca644();
  }
  lVar5 = FUN_0022063c(lVar10,uVar2,uVar1);
  for (lVar10 = (long)(int)lVar5; lVar6 = lStack_70, lVar5 >> 0x20 != lVar10; lVar10 = lVar10 + 1) {
    local_a8 = uVar3;
    uStack_a4 = uVar1;
    FUN_001ae3fc(param_1 + 0x138,&local_a8);
    FUN_00229454();
    local_a8 = *(undefined4 *)(extraout_x8_02 + lVar10 * 4);
    FUN_001ca644();
  }
  for (lVar10 = local_78; lVar6 != lVar10; lVar10 = lVar10 + 0x18) {
    local_a8 = FUN_0020dfa4(*(undefined8 *)(param_1 + 0x80),lVar10);
    FUN_001ca644(param_1 + 0x150,&local_a8);
  }
  FUN_001ab3e8(&local_90);
  FUN_001bc8c8(&local_78);
  FUN_001c8684();
  return;
}

