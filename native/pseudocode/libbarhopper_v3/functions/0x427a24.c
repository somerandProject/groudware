// rea decompile_all
// name: FUN_00427a24
// address: 0x427a24
// body: available
// range: 0x427a24-0x427c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00427a24(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff00fff0;
  if ((int)param_1 < 0x4e000030) {
    if ((int)param_1 < 0x4100d0a0) {
      if ((int)param_1 < 0x4100d060) {
        if (param_1 != 0x4100d030) {
          if (param_1 == 0x4100d040) {
            return 1;
          }
          if (param_1 != 0x4100d050) {
            return 3;
          }
        }
        return 2;
      }
      if ((int)param_1 < 0x4100d080) {
        if (param_1 == 0x4100d060) {
          return 2;
        }
        if (param_1 == 0x4100d070) {
          return 4;
        }
        return 3;
      }
      if (param_1 == 0x4100d080) {
        return 5;
      }
      uVar1 = 0xd090;
    }
    else {
      if (0x4100d40f < (int)param_1) {
        if (param_1 == 0x4100d410) {
          return 5;
        }
        if (param_1 == 0x4100d440) {
          return 6;
        }
        uVar1 = 0x4800d400;
        goto LAB_00427c58;
      }
      if ((param_1 + 0xbeff2f50 < 0x31) &&
         ((1L << ((ulong)(param_1 + 0xbeff2f50) & 0x3f) & 0x1000100000001U) != 0)) {
        return 5;
      }
      uVar1 = 0xd0a0;
    }
    uVar1 = uVar1 | 0x41000000;
  }
  else if ((int)param_1 < 0x51008030) {
    if ((int)param_1 < 0x51002110) {
      if (param_1 == 0x4e000030) {
        return 5;
      }
      if (param_1 == 0x51002010) {
        return 1;
      }
      uVar1 = 0x2050;
    }
    else if ((int)param_1 < 0x51008010) {
      if (param_1 == 0x51002110) {
        return 1;
      }
      uVar1 = 0x8000;
    }
    else {
      if (param_1 == 0x51008010) {
        return 1;
      }
      uVar1 = 0x8020;
    }
    uVar1 = uVar1 | 0x51000000;
  }
  else {
    if ((int)param_1 < 0x53000010) {
      if (param_1 == 0x51008030) {
        return 1;
      }
      if (param_1 == 0x51008040) {
        return 5;
      }
      if (param_1 == 0x51008050) {
        return 1;
      }
      return 3;
    }
    if (0x5300002f < (int)param_1) {
      if (param_1 == 0x53000030) {
        return 6;
      }
      if (param_1 == 0x53000040) {
        return 6;
      }
      return 3;
    }
    if (param_1 == 0x53000010) {
      return 5;
    }
    uVar1 = 0x53000020;
  }
LAB_00427c58:
  if (param_1 == uVar1) {
    return 5;
  }
  return 3;
}

