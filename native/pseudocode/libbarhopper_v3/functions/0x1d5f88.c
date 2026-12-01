// rea decompile_all
// name: FUN_001d5f88
// address: 0x1d5f88
// body: available
// range: 0x1d5f88-0x1d620f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d5f88(long param_1,undefined4 *param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 **ppuVar7;
  int extraout_w9;
  long lVar8;
  ulong uVar9;
  long local_120;
  long lStack_118;
  long local_108;
  long lStack_100;
  long local_f0;
  long lStack_e8;
  long local_d8;
  long lStack_d0;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puStack_78 = &local_70;
  local_80 = 0;
  puStack_90 = &local_88;
  local_98 = 0;
  puStack_a8 = &local_a0;
  lVar8 = 0;
  local_b0 = 0;
  local_c0 = &local_b8;
  local_70 = 0;
  uStack_68 = 0;
  local_88 = 0;
  local_a0 = 0;
  local_b8 = 0;
  for (uVar9 = 0; uVar9 < (ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) / 0x14);
      uVar9 = uVar9 + 1) {
    lVar1 = *(long *)(param_1 + 8) + lVar8;
    iVar4 = *(int *)(lVar1 + 0xc);
    if (iVar4 != -1) {
      iVar5 = iVar4 % 0x1e;
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 0x10) / 3 + (iVar4 / 0x1e) * 3;
      bVar3 = *(char *)(param_1 + 0x20) == '\0';
      FUN_001d6258();
      if (bVar3) {
        iVar5 = iVar5 + 1;
        ppuVar7 = &puStack_78;
      }
      else if (extraout_w9 == 1) {
        FUN_001d3e10(&local_c0,(int)(char)((char)iVar5 / '\x03'));
        iVar5 = (int)(char)((char)iVar5 % '\x03');
        ppuVar7 = &puStack_a8;
      }
      else {
        if (extraout_w9 != 0) goto LAB_001d60a8;
        iVar5 = iVar5 * 3 + 1;
        ppuVar7 = &puStack_90;
      }
      FUN_001d3e10(ppuVar7,iVar5);
    }
LAB_001d60a8:
    lVar8 = lVar8 + 0x14;
  }
  FUN_001d3ea0(&local_d8,&puStack_78);
  if (local_d8 == lStack_d0) {
LAB_001d6138:
    FUN_001ab3e8(&local_d8);
  }
  else {
    FUN_001d3ea0(&local_f0,&puStack_90);
    if (local_f0 == lStack_e8) {
LAB_001d6130:
      FUN_001ab3e8(&local_f0);
      goto LAB_001d6138;
    }
    FUN_001d3ea0(&local_108,&puStack_a8);
    if (local_108 == lStack_100) {
      FUN_001ab3e8(&local_108);
      goto LAB_001d6130;
    }
    FUN_001d3ea0(&local_120,&local_c0);
    if (local_120 == lStack_118) {
      bVar3 = true;
    }
    else {
      iVar4 = FUN_001d3e58(&puStack_78);
      bVar3 = iVar4 < 1;
    }
    FUN_001ab3e8(&local_120);
    FUN_001ab3e8(&local_108);
    FUN_001ab3e8(&local_f0);
    FUN_001ab3e8(&local_d8);
    if (!bVar3) {
      iVar4 = FUN_001d3e58(&puStack_90);
      iVar5 = FUN_001d3e58(&puStack_a8);
      uVar2 = (iVar5 + iVar4) - 3;
      if (uVar2 < 0x58) {
        uVar6 = FUN_001d3e58(&puStack_78);
        *param_2 = uVar6;
        uVar6 = FUN_001d3e58(&local_c0);
        param_2[1] = uVar6;
        param_2[2] = iVar4;
        param_2[3] = iVar5;
        param_2[4] = iVar5 + iVar4;
        FUN_001d5e80(param_1,param_2,param_1 + 8);
      }
      bVar3 = uVar2 < 0x58;
      goto LAB_001d6144;
    }
  }
  bVar3 = false;
LAB_001d6144:
  FUN_001bf848(&local_c0);
  FUN_001bf848(&puStack_a8);
  FUN_001bf848(&puStack_90);
  FUN_001bf848(&puStack_78);
  return bVar3;
}

