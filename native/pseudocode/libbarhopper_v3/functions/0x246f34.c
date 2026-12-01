// rea decompile_all
// name: FUN_00246f34
// address: 0x246f34
// body: available
// range: 0x246f34-0x2471c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00246f34(undefined8 param_1,long param_2,undefined4 param_3,ulong param_4,undefined8 param_5
                )

{
  uint uVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x9;
  int *piVar3;
  long extraout_x10;
  long extraout_x11;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined4 uVar9;
  long local_1e0 [3];
  undefined1 auStack_1c8 [200];
  long local_100 [3];
  undefined4 local_e4;
  long local_e0 [3];
  undefined1 auStack_c8 [16];
  uint *local_b8;
  ulong local_a0;
  undefined1 auStack_58 [8];
  undefined8 local_48;
  
  iVar2 = (**(code **)(param_2 + 0x38))(param_2,param_3,&local_48,auStack_58);
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_0024e00c(local_48);
  __n = 0x70;
  __dest = (void *)FUN_0024df14(*(undefined8 *)(extraout_x8 + 8),auStack_c8);
  piVar3 = (int *)(extraout_x10 + extraout_x9 * extraout_x11);
  iVar2 = *piVar3;
  uVar6 = *(undefined8 *)(piVar3 + 2);
  lVar7 = *(long *)(piVar3 + 0x18);
  memcpy(__dest,(void *)(extraout_x10 + extraout_x8_00 * extraout_x11),__n);
  if (lVar7 == 0) {
    return 1;
  }
  uVar1 = *local_b8;
  FUN_001bdb2c(local_e0,(long)(int)uVar1);
  for (lVar7 = 0; (ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) * 4 != lVar7;
      lVar7 = lVar7 + 4) {
    *(undefined4 *)(local_e0[0] + lVar7) = *(undefined4 *)((long)local_b8 + lVar7 + 4);
  }
  local_e4 = 0xffffffff;
  if (iVar2 == 1) {
    FUN_001bdb2c(local_100,local_a0 >> 2);
    FUN_0024de70();
    FUN_0042cedc();
    FUN_0024df70();
    FUN_0042de9c();
    FUN_0024db94();
    iVar2 = FUN_0024dfdc();
    FUN_002471c8(auStack_1c8);
    FUN_001ab3e8(local_100);
joined_r0x002470d0:
    if (iVar2 != 0) goto LAB_002471a0;
  }
  else {
    if (iVar2 == 9) {
      FUN_001bb598(local_100,local_a0);
      FUN_0024de70();
      FUN_0042cedc();
      FUN_0024df70();
      FUN_0042d92c();
      FUN_0024db94();
      iVar2 = FUN_002449f4(param_5,0xe,9);
      FUN_002471c8(auStack_1c8);
      FUN_001ab3e8(local_100);
      goto joined_r0x002470d0;
    }
    if (iVar2 != 10) {
      iVar2 = 1;
      goto LAB_002471a0;
    }
    uVar8 = local_a0 >> 1;
    FUN_001de1e0(local_100,uVar8);
    lVar7 = local_100[0];
    FUN_0024de70();
    FUN_0042cedc();
    FUN_0042e400(auStack_1c8,uVar6,uVar8,lVar7,param_2);
    if ((param_4 & 1) == 0) {
      FUN_0024db94();
      iVar2 = FUN_002449f4(param_5,8,10);
      if (iVar2 == 0) goto LAB_00247180;
LAB_00247178:
      bVar4 = false;
    }
    else {
      FUN_001bdb2c(local_1e0,uVar8);
      for (uVar5 = 0; uVar8 != uVar5; uVar5 = uVar5 + 1) {
        uVar9 = FUN_00247214(*(undefined2 *)(local_100[0] + uVar5 * 2));
        *(undefined4 *)(local_1e0[0] + uVar5 * 4) = uVar9;
      }
      iVar2 = FUN_0024dfdc();
      FUN_001ab3e8(local_1e0);
      if (iVar2 != 0) goto LAB_00247178;
LAB_00247180:
      iVar2 = 0;
      bVar4 = true;
    }
    FUN_002471c8(auStack_1c8);
    FUN_001ab3e8(local_100);
    if (!bVar4) goto LAB_002471a0;
  }
  iVar2 = 0;
LAB_002471a0:
  FUN_001ab3e8(local_e0);
  return iVar2;
}

