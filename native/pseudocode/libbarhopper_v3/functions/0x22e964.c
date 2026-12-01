// rea decompile_all
// name: FUN_0022e964
// address: 0x22e964
// body: available
// range: 0x22e964-0x22ec4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e964(int *param_1,undefined8 param_2)

{
  int *piVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_110 [176];
  undefined8 local_58;
  
  *(undefined8 *)(param_1 + 4) = param_2;
  param_1[0x15] = 0;
  FUN_0022e860();
  while ((*(long *)(param_1 + 0xc) != *(long *)(param_1 + 0xe) &&
         (((char)param_1[0x14] == '\0' ||
          ((ulong)(*(long *)(param_1 + 8) - *(long *)(param_1 + 6) >> 3) < (ulong)(long)*param_1))))
        ) {
    lVar4 = *(long *)(*(long *)(param_1 + 0xc) + 8);
    FUN_0022ec4c(param_1 + 0xc);
    if ((1 < DAT_0049e5d8) &&
       (uVar2 = FUN_00452834(&PTR_s_util_geometry_s2region_coverer_c_0049e5d0), (uVar2 & 1) != 0)) {
      FUN_002294d8(auStack_110,"util/geometry/s2region_coverer.cc",0xef);
      lVar5 = FUN_0022f3f4(auStack_110);
      FUN_001a99a8(lVar5 + 0x10,"Pop: ");
      local_58 = *(undefined8 *)(lVar4 + 0xb);
      FUN_0022e6ec(lVar5,&local_58);
      FUN_00450840(auStack_110);
    }
    if (((((char)param_1[0x14] == '\0') && (param_1[1] <= (int)*(char *)(lVar4 + 9))) &&
        (*(int *)(lVar4 + 0x3c) != 1)) &&
       ((ulong)(long)*param_1 <
        (ulong)((long)*(int *)(lVar4 + 0x3c) +
                (*(long *)(param_1 + 8) - *(long *)(param_1 + 6) >> 3) +
               (*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc) >> 4)))) {
      *(undefined1 *)(lVar4 + 0x38) = 1;
      FUN_0022e51c(param_1,lVar4);
    }
    else {
      for (lVar5 = 8; lVar5 + -8 < (long)*(int *)(lVar4 + 0x3c); lVar5 = lVar5 + 1) {
        if (((char)param_1[0x14] == '\0') ||
           ((ulong)(*(long *)(param_1 + 8) - *(long *)(param_1 + 6) >> 3) < (ulong)(long)*param_1))
        {
          FUN_0022e51c(param_1,*(undefined8 *)(lVar4 + lVar5 * 8));
        }
        else {
          FUN_0022f410(*(undefined8 *)(lVar4 + lVar5 * 8));
        }
      }
      FUN_0022e3c0(lVar4,0);
    }
  }
  if ((1 < DAT_0049e5f0) &&
     (uVar2 = FUN_00452834(&PTR_s_util_geometry_s2region_coverer_c_0049e5e8), (uVar2 & 1) != 0)) {
    FUN_002294d8(auStack_110,"util/geometry/s2region_coverer.cc",0x10b);
    uVar3 = FUN_0022f3f4(auStack_110);
    auVar6 = FUN_0022f404(uVar3,"t factor %d in node #%d");
    FUN_001a99a8(auVar6._0_8_,auVar6._8_8_ + 0xfac);
    uVar3 = FUN_001f5538(&PTR_s_util_geometry_s2region_coverer_c_0049e5d0,
                         *(long *)(param_1 + 8) - *(long *)(param_1 + 6) >> 3);
    auVar6 = FUN_0022f404(uVar3,&DAT_00128000);
    FUN_001a99a8(auVar6._0_8_,auVar6._8_8_ + 0xd9);
    uVar3 = FUN_001ab970(&PTR_s_util_geometry_s2region_coverer_c_0049e5d0,param_1[0x15]);
    auVar6 = FUN_0022f404(uVar3,&DAT_0012b000);
    FUN_001a99a8(auVar6._0_8_,auVar6._8_8_ + 0xe4a);
    lVar4 = FUN_001f5538(&PTR_s_util_geometry_s2region_coverer_c_0049e5d0,
                         *(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc) >> 4);
    FUN_001a99a8(lVar4 + 0x10," left");
    FUN_00450840(auStack_110);
  }
  while (*(long *)(param_1 + 0xc) != *(long *)(param_1 + 0xe)) {
    FUN_0022f410(*(undefined8 *)(*(long *)(param_1 + 0xc) + 8));
    FUN_0022ec4c(param_1 + 0xc);
  }
  piVar1 = param_1 + 6;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_001f9e7c(piVar1);
  if ((0 < param_1[1]) || (1 < param_1[3])) {
    FUN_001acb24(auStack_110,piVar1);
    FUN_001f9fdc(auStack_110,param_1[1],param_1[3],piVar1);
    FUN_001ab3e8(auStack_110);
  }
  return;
}

