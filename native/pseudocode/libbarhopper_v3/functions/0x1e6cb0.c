// rea decompile_all
// name: FUN_001e6cb0
// address: 0x1e6cb0
// body: available
// range: 0x1e6cb0-0x1e713f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e6cb0(long param_1)

{
  byte *pbVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long extraout_x1;
  long extraout_x1_00;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 local_610 [4];
  int local_60c;
  undefined1 local_608 [48];
  undefined1 auStack_5d8 [584];
  undefined1 auStack_390 [24];
  undefined1 auStack_378 [696];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  long local_90;
  long local_88;
  undefined1 local_78 [24];
  
  FUN_001aa10c(local_610);
  FUN_001aa10c(local_78);
  pbVar1 = (byte *)(param_1 + 8);
  FUN_001e3d68(pbVar1,local_610,local_78);
  FUN_001d81f8(local_610[0]);
  if ((extraout_x8 == 0) || (uVar2 = FUN_001d81f8(local_78[0]), extraout_x8_00 == 0)) {
LAB_001e6d98:
    FUN_001e7574();
    FUN_001e754c();
  }
  else {
    uVar3 = FUN_001e75d0(uVar2,&DAT_0012c754);
    if (((uVar3 & 1) != 0) || (uVar3 = FUN_001e75d0(uVar3,&DAT_00134468), (uVar3 & 1) != 0)) {
      *(undefined4 *)(param_1 + 4) = 8;
      FUN_001e7244(&local_90,local_78);
      FUN_001bc7d0(param_1 + 0x38,&local_90);
      FUN_001e75d8();
      FUN_001e757c();
      FUN_001e7574();
      goto LAB_001e6df4;
    }
    uVar3 = FUN_001e75d0(uVar3,"MEBKM");
    if ((uVar3 & 1) == 0) goto LAB_001e6d98;
    uVar3 = FUN_001e73fc(local_78,param_1);
    FUN_001e7574();
    FUN_001e754c();
    if ((uVar3 & 1) != 0) {
      return 1;
    }
  }
  FUN_00485d68(local_610,pbVar1);
  auVar9 = FUN_001d76a0(local_610);
  puVar6 = &DAT_00130000;
  auVar9 = FUN_001e7560(local_610[0],auVar9._0_8_,auVar9._8_8_,&DAT_00130000);
  uVar3 = FUN_001e30e4(auVar9._0_8_,auVar9._8_8_,puVar6 + 0xbae,9);
  if ((uVar3 & 1) != 0) {
    *(undefined4 *)(param_1 + 4) = 8;
    FUN_00486a74(param_1 + 0x38,pbVar1);
    FUN_001e757c();
LAB_001e6df4:
    puVar4 = local_610;
LAB_001e6df8:
    FUN_00485e08(puVar4);
    return 1;
  }
  FUN_001e754c();
  FUN_001aa058(local_610,&DAT_0013446c);
  FUN_001aa058(&local_90,&DAT_0013724d);
  FUN_001d7a78(local_78,pbVar1,local_610,&local_90,1);
  FUN_001e75d8();
  FUN_001e754c();
  FUN_001d7bf4(&local_90,local_78,10);
  if (1 < (ulong)((local_88 - local_90) / 0x18)) {
    lVar7 = 0x18;
    for (uVar3 = 1; uVar3 < (ulong)((local_88 - local_90) / 0x18); uVar3 = uVar3 + 1) {
      FUN_001aa10c(auStack_a8);
      FUN_001aa10c(auStack_c0);
      FUN_001e3d68(local_90 + lVar7,auStack_a8,auStack_c0);
      uVar5 = FUN_001e4df8(auStack_a8,"MEBKM");
      if ((uVar5 & 1) == 0) {
        FUN_001ab034(local_610);
        FUN_00486a74(local_608,local_90 + lVar7);
        uVar5 = FUN_001e73fc(auStack_c0,local_610);
        iVar8 = 4;
        if (((uVar5 & 1) != 0) && (local_60c == 8)) {
          *(undefined4 *)(param_1 + 4) = 8;
          FUN_00486a74(param_1 + 0x38,auStack_5d8);
          FUN_00486a74(param_1 + 0x280,auStack_390);
          FUN_00486a74(param_1 + 0x298,auStack_378);
          iVar8 = 1;
        }
        FUN_001ab124(local_610);
      }
      else {
        iVar8 = 4;
      }
      FUN_00485e08(auStack_c0);
      FUN_00485e08(auStack_a8);
      if (iVar8 != 4) {
        FUN_001ac4f8(&local_90);
        puVar4 = local_78;
        goto LAB_001e6df8;
      }
      lVar7 = lVar7 + 0x18;
    }
  }
  FUN_001ac4f8(&local_90);
  FUN_001e7574();
  uVar3 = FUN_001e7140(pbVar1);
  if ((uVar3 & 1) != 0) {
    *(undefined4 *)(param_1 + 4) = 8;
    FUN_001e7244(local_610,pbVar1);
    FUN_001bc7d0(param_1 + 0x38,local_610);
    FUN_001e754c();
    FUN_001e757c();
    return 1;
  }
  FUN_001e7528(pbVar1);
  FUN_001e74c0();
  if ((*pbVar1 & 1) == 0) {
    if (param_1 + 9 == extraout_x1) {
      return 0;
    }
    uVar3 = (ulong)(*pbVar1 >> 1);
  }
  else {
    if (*(long *)(param_1 + 0x18) == extraout_x1) {
      return 0;
    }
    uVar3 = *(ulong *)(param_1 + 0x10);
  }
  FUN_001e7528(pbVar1);
  FUN_001e7590(local_610);
  FUN_001bc7b8(local_78,pbVar1,0,(extraout_x1 - extraout_x1_00) + uVar3);
  uVar3 = FUN_001e7140(local_610);
  if ((uVar3 & 1) != 0) {
    auVar9 = FUN_001e7560(local_78[0]);
    uVar3 = FUN_001e2670(auVar9._0_8_,auVar9._8_8_,10);
    if ((uVar3 & 1) == 0) {
      FUN_001e7590(auStack_a8);
      FUN_001e7244(&local_90,auStack_a8);
      FUN_001bc7d0(local_610,&local_90);
      FUN_001e75d8();
      FUN_00485e08(auStack_a8);
      FUN_001e75c8(param_1 + 0x38);
      *(undefined4 *)(param_1 + 4) = 8;
      FUN_001d81f8(local_78[0]);
      if (extraout_x8_01 != 0) {
        FUN_00486a74(param_1 + 0x280,local_78);
        FUN_001e75c8(param_1 + 0x298);
      }
      uVar2 = 1;
      goto LAB_001e7134;
    }
  }
  uVar2 = 0;
LAB_001e7134:
  FUN_001e7574();
  FUN_001e754c();
  return uVar2;
}

