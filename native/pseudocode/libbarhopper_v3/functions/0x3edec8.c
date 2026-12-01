// rea decompile_all
// name: FUN_003edec8
// address: 0x3edec8
// body: available
// range: 0x3edec8-0x3ee1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003edec8(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,undefined8 param_6,
            ulong param_7,ulong param_8,undefined8 *param_9,undefined8 *param_10)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  *(undefined4 *)(param_1 + 0x390) = 0;
  if ((DAT_004ae038 & 1) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
    if ((param_3 != 0) && (param_4 != 0)) {
      if (param_2 == 0) {
        uVar2 = 0;
        *(undefined4 *)(param_1 + 0x390) = 2;
      }
      else {
        *(ulong *)(param_1 + 0x70) = param_3;
        *(ulong *)(param_1 + 0x78) = param_4;
        *(long *)(param_1 + 0x88) = param_5;
        if ((*(byte *)(param_1 + 0x158) >> 2 & 1) == 0) {
          uVar6 = (ulong)*(uint *)(param_1 + 0x18);
          uVar5 = (ulong)*(uint *)(param_1 + 0x1c);
          uVar7 = *(uint *)(param_1 + 0x2c);
          uVar8 = (ulong)*(uint *)(param_1 + 0x24);
          uVar15 = 0;
          if ((ulong)*(uint *)(param_1 + 0x20) != 0) {
            uVar15 = (*(uint *)(param_1 + 8) + param_3 + (ulong)*(uint *)(param_1 + 0x10) +
                     ~((uVar6 - 1) * (ulong)*(uint *)(param_1 + 0x28))) /
                     (ulong)*(uint *)(param_1 + 0x20);
          }
          uVar11 = 0;
          if (uVar8 != 0) {
            uVar11 = (*(uint *)(param_1 + 0x14) + param_4 + (ulong)*(uint *)(param_1 + 0xc) +
                     ~((uVar5 - 1) * (ulong)uVar7)) / uVar8;
          }
          uVar15 = uVar15 + 1;
          uVar11 = uVar11 + 1;
          *(ulong *)(param_1 + 0xa0) = uVar15;
          *(ulong *)(param_1 + 0xa8) = uVar11;
        }
        else {
          uVar6 = (ulong)*(uint *)(param_1 + 0x18);
          uVar5 = (ulong)*(uint *)(param_1 + 0x1c);
          uVar1 = (ulong)*(uint *)(param_1 + 0x20);
          uVar8 = (ulong)*(uint *)(param_1 + 0x24);
          uVar7 = *(uint *)(param_1 + 0x2c);
          uVar15 = 0;
          if (uVar1 != 0) {
            uVar15 = param_3 / uVar1;
          }
          uVar11 = 0;
          if (uVar8 != 0) {
            uVar11 = param_4 / uVar8;
          }
          if (param_3 != uVar15 * uVar1) {
            uVar15 = uVar15 + 1;
          }
          if (param_4 != uVar11 * uVar8) {
            uVar11 = uVar11 + 1;
          }
          uVar12 = (ulong)((*(uint *)(param_1 + 0x18) - 1) * *(int *)(param_1 + 0x28) + 1) +
                   (uVar15 - 1) * uVar1;
          uVar14 = (ulong)((*(uint *)(param_1 + 0x1c) - 1) * uVar7 + 1) + (uVar11 - 1) * uVar8;
          uVar1 = 0;
          if (param_3 <= uVar12) {
            uVar1 = uVar12 - param_3;
          }
          uVar12 = 0;
          if (param_4 <= uVar14) {
            uVar12 = uVar14 - param_4;
          }
          uVar9 = (uint)(uVar1 >> 1) & 0x7fffffff;
          uVar10 = (uint)(uVar12 >> 1) & 0x7fffffff;
          *(uint *)(param_1 + 0x10) = (int)uVar1 - uVar9;
          *(uint *)(param_1 + 0x14) = uVar10;
          *(ulong *)(param_1 + 0xa0) = uVar15;
          *(ulong *)(param_1 + 0xa8) = uVar11;
          *(uint *)(param_1 + 8) = uVar9;
          *(uint *)(param_1 + 0xc) = (int)uVar12 - uVar10;
        }
        uVar12 = (ulong)*(byte *)(param_9 + 2);
        uVar1 = uVar5;
        if (uVar8 <= uVar5) {
          uVar1 = uVar8;
        }
        uVar14 = uVar5 * uVar6;
        uVar8 = uVar14;
        if (uVar7 < 2) {
          uVar5 = uVar1;
          uVar8 = uVar1 * uVar6;
        }
        lVar13 = uVar14 + uVar8 * (uVar11 - 1);
        if ((*(ulong *)(param_1 + 0x100) != param_3) || (*(ulong *)(param_1 + 0x108) != param_4)) {
          lVar3 = (*DAT_004ae050)(DAT_004ae040,*(undefined8 *)(param_1 + 0x98),
                                  ((ulong)(*(byte *)(param_9 + 2) - 1) + lVar13 * uVar15) * 8);
          if (lVar3 == 0) {
            return 6;
          }
          *(long *)(param_1 + 0x98) = lVar3;
          FUN_003f3184(param_1,lVar13,uVar5,param_7 & 0xffffffff);
          *(ulong *)(param_1 + 0x108) = param_4;
          *(long *)(param_1 + 0x110) = param_5;
          *(ulong *)(param_1 + 0x100) = param_3;
        }
        uVar6 = (ulong)*(byte *)((long)param_9 + 0x11);
        uVar5 = 0;
        if (uVar12 <= uVar14) {
          uVar5 = uVar14 - uVar12;
        }
        uVar2 = *param_9;
        *(long *)(param_1 + 0x2a8) = lVar13 * 8;
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar5 / uVar6;
        }
        *(long *)(param_1 + 0x2e8) = *(long *)(param_1 + 0x50);
        lVar13 = (*(long *)(param_1 + 0xb0) << (param_8 & 0x3f)) * uVar11;
        *(long *)(param_1 + 0x2d0) = lVar13;
        if (uVar5 != uVar1 * uVar6) {
          uVar1 = uVar1 + 1;
        }
        *(undefined8 *)(param_1 + 0x2c0) = param_6;
        *(ulong *)(param_1 + 0x2d8) = uVar11;
        *(ulong *)(param_1 + 0x2e0) = uVar14;
        *(undefined8 *)(param_1 + 0x300) = 0;
        *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x308) = uVar2;
        *(long *)(param_1 + 0x2b0) = param_5 - *(long *)(param_1 + 0x110);
        *(ulong *)(param_1 + 0x2b8) =
             param_4 * param_3 * *(long *)(param_1 + 0x80) << (param_7 & 0x3f);
        *(long *)(param_1 + 0x2f8) =
             *(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0x50) << (param_8 & 0x3f);
        *(ulong *)(param_1 + 0x2c8) = lVar13 * uVar15;
        *(ulong *)(param_1 + 0x2f0) = ((uVar8 - uVar12) - uVar1 * uVar6) * 8;
        uVar4 = *param_10;
        uVar2 = 0;
        *(undefined4 *)(param_1 + 0x200) = 3;
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f4e48;
        *(long *)(param_1 + 0x210) = param_2;
        *(ulong *)(param_1 + 0x218) = uVar15;
        *(undefined8 *)(param_1 + 0x300) = uVar4;
        *(undefined4 *)(param_1 + 0x390) = 1;
      }
    }
  }
  return uVar2;
}

