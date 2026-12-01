// rea decompile_all
// name: FUN_0045f0c4
// address: 0x45f0c4
// body: available
// range: 0x45f0c4-0x45f3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045f0c4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,undefined8 param_5,
                  undefined1 (*param_6) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  
  uVar8 = (uint)param_3;
  iVar9 = (int)param_5;
  if (uVar8 == 0xffffffff || iVar9 == -1) {
LAB_0045f100:
    uVar5 = FUN_0045f7e0(param_2,param_3);
    uVar6 = FUN_0045f7e0(param_4,param_5);
    uVar6 = uVar5 ^ uVar6;
    if ((uVar8 == 0xffffffff) || ((param_4 == 0 && (iVar9 == 0)))) {
      uVar1 = 0x8000000000000000;
      if ((uVar5 & 1) == 0) {
        uVar1 = 0x7fffffffffffffff;
      }
      *(undefined4 *)(*param_6 + 8) = 0xffffffff;
      *(undefined8 *)*param_6 = uVar1;
      uVar7 = 0x8000000000000000;
      if ((uVar6 & 1) == 0) {
        uVar7 = 0x7fffffffffffffff;
      }
    }
    else if (iVar9 == -1) {
      *(ulong *)*param_6 = param_2;
      *(uint *)(*param_6 + 8) = uVar8;
      uVar7 = 0;
    }
    else {
      FUN_00206318();
      auVar10 = FUN_0045f3c0();
      auVar11 = FUN_0045f3c0(param_4,param_5);
      auVar12 = FUN_0045f418(auVar10._0_8_,auVar10._8_8_,auVar11._0_8_,auVar11._8_8_);
      if ((param_1 & 1) != 0) {
        uVar7 = FUN_0045f7c8(0x7fffffffffffffff,0,auVar12._0_8_,auVar12._8_8_);
        uVar1 = 0x8000000000000000;
        if ((uVar6 & 1) == 0) {
          uVar1 = 0x7fffffffffffffff;
        }
        bVar4 = (uVar7 & 1) == 0;
        if (bVar4) {
          uVar1 = auVar12._0_8_;
        }
        uVar2 = 0;
        if (bVar4) {
          uVar2 = auVar12._8_8_;
        }
        auVar12._8_8_ = uVar2;
        auVar12._0_8_ = uVar1;
      }
      auVar13 = FUN_00206318();
      auVar11 = FUN_0045f428(auVar13._0_8_,auVar13._8_8_,auVar11._0_8_,auVar11._8_8_);
      auVar10 = FUN_0044f6d0(auVar10._0_8_,auVar10._8_8_,auVar11._0_8_,auVar11._8_8_);
      auVar14 = FUN_0045f43c(auVar10._0_8_,auVar10._8_8_,uVar5 & 1);
      *param_6 = auVar14;
      if ((uVar6 & 1) != 0) {
        auVar10 = FUN_0044f6b8(auVar12._0_8_,auVar12._8_8_,0,0);
        if ((auVar10._0_8_ & 1) == 0) {
          FUN_00206318(auVar10._0_8_,auVar10._8_8_,1);
          uVar7 = FUN_0044f6d0();
          return ~uVar7 | 0x8000000000000000;
        }
      }
      uVar7 = auVar12._0_8_ & 0x7fffffffffffffff;
    }
    return uVar7;
  }
  if ((param_4 == 0) && (iVar9 == 4)) {
    if (param_2 < 0x225c17d00) {
      *(undefined8 *)*param_6 = 0;
      *(uint *)(*param_6 + 8) = uVar8 & 3;
      return (param_3 >> 2 & 0x3fffffff) + param_2 * 1000000000;
    }
    goto LAB_0045f100;
  }
  if ((param_4 == 0) && (iVar9 == 400)) {
    if (0xd6bf94d454 < param_2) goto LAB_0045f100;
    uVar6 = 10000000;
    uVar5 = 400;
  }
  else {
    if ((param_4 != 0) || (iVar9 != 4000)) {
      if ((param_4 != 0) || (iVar9 != 4000000)) {
        if ((0 < (long)param_4) && (iVar9 == 0)) {
          if ((long)param_2 < 0) {
            if (uVar8 != 0) {
              param_2 = param_2 + 1;
            }
            uVar7 = 0;
            if (param_4 != 0) {
              uVar7 = (long)param_2 / (long)param_4;
            }
            *(ulong *)*param_6 = (param_2 - uVar7 * param_4) - (ulong)(uVar8 != 0);
          }
          else {
            if (param_4 != 1) {
              uVar7 = 0;
              if (param_4 != 0) {
                uVar7 = param_2 / param_4;
              }
              *(ulong *)*param_6 = param_2 - uVar7 * param_4;
              *(uint *)(*param_6 + 8) = uVar8;
              return uVar7;
            }
            *(undefined8 *)*param_6 = 0;
            uVar7 = param_2;
          }
          *(uint *)(*param_6 + 8) = uVar8;
          return uVar7;
        }
        goto LAB_0045f100;
      }
      if (0x20c49ba5a64af6 < param_2) goto LAB_0045f100;
      uVar7 = (ulong)(uVar8 / 4000000) + param_2 * 1000;
      iVar9 = (uVar8 / 4000000) * -4000000;
      goto LAB_0045f2ec;
    }
    if (0x8637bd04b55 < param_2) goto LAB_0045f100;
    uVar6 = 1000000;
    uVar5 = 4000;
  }
  uVar3 = 0;
  if (uVar5 != 0) {
    uVar3 = uVar8 / uVar5;
  }
  uVar7 = (ulong)uVar3 + param_2 * uVar6;
  iVar9 = -(uVar3 * uVar5);
LAB_0045f2ec:
  *(undefined8 *)*param_6 = 0;
  *(uint *)(*param_6 + 8) = uVar8 + iVar9;
  return uVar7;
}

