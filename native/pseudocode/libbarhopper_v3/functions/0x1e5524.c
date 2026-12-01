// rea decompile_all
// name: FUN_001e5524
// address: 0x1e5524
// body: available
// range: 0x1e5524-0x1e5923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e5524(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_1c8 [24];
  int local_1b0 [2];
  byte local_1a8 [8];
  ulong local_1a0;
  int local_188 [2];
  undefined1 auStack_180 [24];
  char local_168;
  undefined1 auStack_160 [24];
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  int local_88 [2];
  undefined1 auStack_80 [24];
  char local_68;
  
  FUN_001e5924(local_88,param_1 + 8);
  FUN_001e5940(auStack_160,local_88,1);
  uVar3 = FUN_001e4df8(auStack_160,&DAT_0012feef);
  FUN_00485e08(auStack_160);
  if (((uVar3 & 1) == 0) && (iVar1 = FUN_001e5a00(local_88,1,10), iVar1 - 1U < 4)) {
    FUN_001e5a88(auStack_160,local_88,0x14);
    FUN_001bc7d0(param_1 + 0x4f8,auStack_160);
    FUN_00485e08(auStack_160);
    local_88[0] = local_88[0] + 1;
    for (iVar8 = 0; iVar1 != iVar8; iVar8 = iVar8 + 1) {
      FUN_001e5aa0(auStack_160);
      uVar4 = FUN_001e5e84();
      FUN_001e5a88(uVar4,7);
      FUN_001bc7d0(auStack_160,local_188);
      FUN_001e3d28();
      FUN_001e5e74();
      FUN_001bc7d0(auStack_148,local_188);
      FUN_001e3d28();
      FUN_001e5e74();
      FUN_001bc7d0(auStack_130,local_188);
      FUN_001e3d28();
      FUN_001e5e74();
      FUN_001bc7d0(auStack_118,local_188);
      FUN_001e3d28();
      uVar4 = FUN_001e5e84();
      FUN_001e5a88(uVar4,5);
      FUN_001bc7d0(auStack_100,local_188);
      FUN_001e3d28();
      FUN_001e5e74();
      FUN_001bc7d0(auStack_e8,local_188);
      FUN_001e3d28();
      uVar4 = FUN_001e5e84();
      FUN_001e5a88(uVar4,1);
      FUN_001bc7d0(auStack_d0,local_188);
      FUN_001e3d28();
      uVar4 = FUN_001e5e84();
      FUN_001e5a88(uVar4,4);
      FUN_001bc7d0(auStack_b8,local_188);
      FUN_001e3d28();
      local_88[0] = local_88[0] + 6;
      iVar2 = FUN_001e5a00(local_88,2,0x10);
      if (iVar2 < 1) {
        if (-1 < iVar2) goto LAB_001e5890;
LAB_001e58ec:
        FUN_001e5e90();
        goto LAB_001e58f0;
      }
      FUN_001e5940(local_1b0,local_88);
      FUN_001e5924(local_188,local_1b0);
      FUN_00485e08(local_1b0);
      if (iVar8 == 0) {
        FUN_001e5940(local_1b0,local_188,1);
        uVar3 = FUN_001e4df8(local_1b0,&DAT_0012de1e);
        FUN_00485e08(local_1b0);
        if ((uVar3 & 1) == 0) {
          local_188[0] = local_188[0] + 1;
          iVar2 = FUN_001e5a00(local_188,2,0x10);
          if (-1 < iVar2) {
            local_188[0] = local_188[0] + iVar2;
            if (local_168 == '\0') goto LAB_001e5748;
            goto LAB_001e581c;
          }
          bVar9 = false;
          bVar6 = false;
          local_168 = '\x01';
        }
        else {
          FUN_001e5e98();
          bVar9 = false;
          bVar6 = true;
        }
      }
      else {
LAB_001e5748:
        iVar2 = FUN_001e5a00(local_188,2,0x10);
        if (iVar2 < 1) {
          if (-1 < iVar2) goto LAB_001e587c;
        }
        else {
          FUN_001e5940(auStack_1c8,local_188);
          FUN_001e5924(local_1b0,auStack_1c8);
          FUN_00485e08(auStack_1c8);
          if (local_168 == '\0') {
            lVar5 = (long)local_1b0[0];
            uVar3 = (ulong)(local_1a8[0] >> 1);
            if ((local_1a8[0] & 1) != 0) {
              uVar3 = local_1a0;
            }
            local_1b0[0] = (int)(lVar5 + 0xdU);
            if (lVar5 + 0xdU < uVar3) {
              FUN_001e5a88(auStack_1c8,local_1b0,1);
              FUN_001bc7d0(auStack_a0,auStack_1c8);
              FUN_00485e08(auStack_1c8);
            }
            FUN_00485e08(local_1a8);
LAB_001e587c:
            bVar6 = false;
            bVar9 = true;
            goto LAB_001e5884;
          }
          FUN_00485e08(local_1a8);
        }
LAB_001e581c:
        bVar9 = false;
        bVar6 = false;
      }
LAB_001e5884:
      FUN_00485e08(auStack_180);
      if (bVar9) {
LAB_001e5890:
        if (local_68 != '\0') goto LAB_001e58ec;
        FUN_001e5e98();
        FUN_001e5e90();
      }
      else {
        FUN_001e5e90();
        uVar7 = 0;
        if (!bVar6) goto LAB_001e58f8;
      }
    }
    if (local_68 == '\0') {
      *(undefined4 *)(param_1 + 4) = 0xd;
      FUN_00486a74(param_1 + 0x38,param_1 + 0x4f8);
      uVar7 = 1;
    }
    else {
LAB_001e58f0:
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0;
  }
LAB_001e58f8:
  FUN_00485e08(auStack_80);
  return uVar7;
}

