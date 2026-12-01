// rea decompile_all
// name: FUN_003ee558
// address: 0x3ee558
// body: available
// range: 0x3ee558-0x3ee817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ee558(long param_1,long param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
            long param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  if (*(int *)(param_1 + 0x1a0) != 0x40) {
    return 2;
  }
  *(undefined4 *)(param_1 + 0x390) = 0;
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (param_3 < 2) {
    return 2;
  }
  if (param_4 < 2) {
    return 2;
  }
  uVar6 = param_4;
  if (param_4 <= param_3) {
    uVar6 = param_3;
  }
  if (uVar6 >> 0x18 == 0) {
    if (param_5 == 0) {
      return 2;
    }
    if (param_6 == 0) {
      return 2;
    }
    uVar6 = param_6;
    if (param_6 <= param_5) {
      uVar6 = param_5;
    }
    if (uVar6 >> 0x18 == 0) {
      if (param_2 == 0) {
        uVar4 = 2;
      }
      else {
        lVar9 = param_6 * param_5;
        if (lVar9 != *(long *)(param_1 + 0x120) * *(long *)(param_1 + 0x118)) {
          lVar2 = (*DAT_004ae050)(DAT_004ae040,*(undefined8 *)(param_1 + 0x98),lVar9 * 0x20);
          if (lVar2 == 0) {
            return 6;
          }
          *(long *)(param_1 + 0x98) = lVar2;
          (*DAT_004ae068)(DAT_004ae040,*(undefined8 *)(param_1 + 0xc0));
          lVar2 = (*DAT_004ae060)(DAT_004ae040,0x10,lVar9 * 8);
          *(long *)(param_1 + 0xc0) = lVar2;
          if (lVar2 == 0) {
            return 6;
          }
        }
        if ((((*(ulong *)(param_1 + 0x100) == param_3) && (*(ulong *)(param_1 + 0x108) == param_4))
            && (*(ulong *)(param_1 + 0x118) == param_5)) && (*(ulong *)(param_1 + 0x120) == param_6)
           ) {
          lVar2 = *(long *)(param_1 + 0x110);
        }
        else {
          FUN_003f3d48(4,param_3,param_4,param_5,param_6,param_7,*(undefined8 *)(param_1 + 0x98),
                       *(undefined8 *)(param_1 + 0xc0),(byte)(*(uint *)(param_1 + 0x158) >> 3) & 1,
                       (byte)(*(uint *)(param_1 + 0x158) >> 2) & 1);
          *(ulong *)(param_1 + 0x100) = param_3;
          *(ulong *)(param_1 + 0x108) = param_4;
          *(long *)(param_1 + 0x110) = param_7;
          *(ulong *)(param_1 + 0x118) = param_5;
          *(ulong *)(param_1 + 0x120) = param_6;
          lVar2 = param_7;
        }
        uVar1 = DAT_004af1f0;
        lVar7 = param_4 * param_3 * 4;
        *(long *)(param_1 + 0x2c0) = param_7 - lVar2;
        *(long *)(param_1 + 0x2b0) = lVar7;
        *(long *)(param_1 + 0x2a0) = lVar9;
        *(undefined8 *)(param_1 + 0x2d8) = param_8;
        *(long *)(param_1 + 0x2e8) = lVar9 * 4;
        *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_1 + 0xc0);
        *(long *)(param_1 + 0x2c8) = lVar7 * *(long *)(param_1 + 0x80);
        *(long *)(param_1 + 0x2e0) = lVar9 * 4 * *(long *)(param_1 + 0xb0);
        *(undefined8 *)(param_1 + 0x2f0) = uVar1;
        uVar3 = FUN_004212d4(param_9);
        uVar5 = *(ulong *)(param_1 + 0x50);
        uVar6 = uVar5;
        if (1 < uVar3) {
          uVar3 = uVar3 * 4;
          uVar8 = 0;
          if (uVar3 != 0) {
            uVar8 = uVar5 / uVar3;
          }
          if (uVar5 != uVar8 * uVar3) {
            uVar8 = uVar8 + 1;
          }
          if (uVar8 < uVar5) {
            uVar8 = uVar8 * DAT_004af1f8._1_1_;
            uVar6 = 0;
            if (uVar8 != 0) {
              uVar6 = uVar5 / uVar8;
            }
            if (uVar5 != uVar6 * uVar8) {
              uVar6 = uVar6 + 1;
            }
            uVar6 = uVar6 * DAT_004af1f8._1_1_;
            if (uVar5 <= uVar6) {
              uVar6 = uVar5;
            }
          }
        }
        *(ulong *)(param_1 + 0x218) = uVar5;
        uVar4 = 1;
        *(long *)(param_1 + 0x210) = param_2;
        *(ulong *)(param_1 + 0x240) = uVar6;
        *(undefined4 *)(param_1 + 0x200) = 4;
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f528c;
      }
      *(undefined4 *)(param_1 + 0x390) = uVar4;
      return 0;
    }
  }
  return 4;
}

