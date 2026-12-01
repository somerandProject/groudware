// rea decompile_all
// name: FUN_003e75e4
// address: 0x3e75e4
// body: available
// range: 0x3e75e4-0x3e78f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e75e4(long param_1,int param_2,ulong param_3,long *param_4,long param_5,long param_6,
            long param_7,undefined8 param_8,uint param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long local_c0 [18];
  
  if (*(int *)(param_1 + 0x1a0) == param_2) {
    *(undefined4 *)(param_1 + 0x390) = 0;
    uVar3 = DAT_004af2e0;
    uVar6 = DAT_004af2d0;
    if ((DAT_004ae038 & 1) == 0) {
      uVar6 = 1;
    }
    else if (param_3 < 7) {
      if (param_3 != 0) {
        plVar7 = param_4;
        uVar9 = param_3;
        do {
          if (*plVar7 == 0) goto LAB_003e7748;
          uVar9 = uVar9 - 1;
          plVar7 = plVar7 + 1;
        } while (uVar9 != 0);
      }
      uVar9 = (ulong)param_9;
      local_c0[0xd] = 0;
      local_c0[0xc] = 0;
      local_c0[0xf] = 0;
      local_c0[0xe] = 0;
      local_c0[0x11] = 0;
      local_c0[0x10] = 0;
      auVar13._8_8_ = 1;
      auVar13._0_8_ = 1;
      local_c0[7] = 1;
      local_c0[6] = 1;
      local_c0[9] = 1;
      local_c0[8] = 1;
      local_c0[3] = 1;
      local_c0[0xb] = 1;
      local_c0[10] = 1;
      local_c0[5] = 1;
      local_c0[4] = 1;
      if (param_3 == 0) {
        local_c0[0xc] = 0;
        local_c0[0xd] = 0;
        local_c0[0xe] = 0;
        local_c0[0xf] = 0;
        local_c0[0x10] = 0;
        local_c0[0x11] = 0;
        local_c0[5] = 1;
        local_c0[10] = 1;
        local_c0[0xb] = 1;
        auVar14._8_8_ = 1;
        auVar14._0_8_ = 1;
      }
      else {
        lVar8 = 0;
        bVar4 = true;
        do {
          while( true ) {
            lVar10 = *(long *)(param_5 + -8 + param_3 * 8);
            lVar12 = *(long *)(param_6 + -8 + param_3 * 8);
            lVar5 = param_4[param_3 - 1];
            if ((bVar4) || (lVar12 != 0 || lVar10 != 0)) break;
            lVar10 = -lVar8;
            local_c0[lVar10 + 0xc] = local_c0[lVar10 + 0xc] * lVar5;
            local_c0[lVar10 + 6] = local_c0[lVar10 + 6] * lVar5;
            param_3 = param_3 - 1;
            bVar4 = false;
            if (param_3 == 0) goto LAB_003e7720;
          }
          lVar11 = -lVar8;
          local_c0[lVar11 + 0x11] = lVar10;
          local_c0[lVar11 + 0xb] = lVar5;
          local_c0[lVar11 + 5] = lVar12 + lVar10 + lVar5;
          lVar8 = lVar8 + 1;
          param_3 = param_3 - 1;
          bVar4 = lVar12 != 0 || lVar10 != 0;
        } while (param_3 != 0);
LAB_003e7720:
        auVar1._8_8_ = local_c0[7];
        auVar1._0_8_ = local_c0[6];
        auVar2._8_8_ = local_c0[9];
        auVar2._0_8_ = local_c0[8];
        auVar13 = NEON_ext(auVar2,auVar2,8,1);
        auVar14 = NEON_ext(auVar1,auVar1,8,1);
      }
      *(undefined8 *)(param_1 + 0x2d0) = param_8;
      lVar10 = local_c0[0xb] << (uVar9 & 0x3f);
      lVar12 = local_c0[5] << (uVar9 & 0x3f);
      lVar5 = local_c0[10] * local_c0[0xb];
      lVar11 = auVar13._0_8_ * lVar5;
      lVar8 = local_c0[3] * local_c0[4] * local_c0[5];
      *(undefined4 *)(param_1 + 0x370) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x374) = 0;
      *(long *)(param_1 + 0x308) = local_c0[0x10];
      *(long *)(param_1 + 0x340) = local_c0[10];
      *(long *)(param_1 + 0x310) = local_c0[0xf];
      *(undefined8 *)(param_1 + 0x378) = uVar3;
      *(long *)(param_1 + 0x318) = local_c0[0xe];
      *(undefined8 *)(param_1 + 0x380) = uVar6;
      *(long *)(param_1 + 0x350) = auVar13._8_8_;
      *(long *)(param_1 + 0x348) = auVar13._0_8_;
      *(long *)(param_1 + 0x360) = auVar14._8_8_;
      *(long *)(param_1 + 0x358) = auVar14._0_8_;
      *(long *)(param_1 + 800) = local_c0[0xd];
      *(long *)(param_1 + 0x328) = local_c0[0xc];
      *(long *)(param_1 + 0x2a8) = lVar10;
      *(long *)(param_1 + 0x2d8) = lVar12;
      *(long *)(param_1 + 0x2b0) = lVar5 << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x2e0) = local_c0[4] * local_c0[5] << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x2b8) = lVar11 << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x2e8) = lVar8 << (uVar9 & 0x3f);
      local_c0[8] = local_c0[8] * lVar11;
      *(long *)(param_1 + 0x2c0) = local_c0[8] << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x2f0) = lVar8 << (uVar9 & 0x3f);
      local_c0[0x11] = local_c0[0x11] << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x338) = lVar10;
      *(long *)(param_1 + 0x368) = lVar12;
      *(long *)(param_1 + 0x300) = local_c0[0x11];
      *(long *)(param_1 + 0x330) = (lVar12 - lVar10) - local_c0[0x11];
      *(undefined4 *)(param_1 + 0x200) = 10;
      *(undefined1 **)(param_1 + 0x208) = &LAB_003f5300;
      *(long *)(param_1 + 0x2c8) = local_c0[7] * local_c0[8] << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x2f8) = lVar8 << (uVar9 & 0x3f);
      *(long *)(param_1 + 0x2a0) =
           ((((param_7 - (local_c0[0x10] * local_c0[0xb] << (uVar9 & 0x3f))) -
             (local_c0[0xf] * lVar5 << (uVar9 & 0x3f))) - (local_c0[0xe] * lVar11 << (uVar9 & 0x3f))
            ) - (local_c0[0xd] * local_c0[8] << (uVar9 & 0x3f))) -
           (local_c0[0xc] * local_c0[7] * local_c0[8] << (uVar9 & 0x3f));
      *(undefined8 *)(param_1 + 0x218) = 1;
      *(long *)(param_1 + 0x228) = local_c0[3];
      *(undefined8 *)(param_1 + 0x220) = 1;
      uVar6 = 0;
      *(undefined8 *)(param_1 + 0x210) = 1;
      *(undefined4 *)(param_1 + 0x390) = 1;
      *(long *)(param_1 + 0x230) = local_c0[4];
    }
    else {
      uVar6 = 4;
    }
  }
  else {
LAB_003e7748:
    uVar6 = 2;
  }
  return uVar6;
}

