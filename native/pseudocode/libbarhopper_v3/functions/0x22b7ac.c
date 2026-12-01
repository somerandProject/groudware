// rea decompile_all
// name: FUN_0022b7ac
// address: 0x22b7ac
// body: available
// range: 0x22b7ac-0x22bb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22bb2c to 0x22e064 FUN_0022e064 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022b7ac(long param_1,long param_2,long param_3,long param_4)

{
  undefined1 in_ZR;
  int iVar1;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  int local_80;
  undefined4 local_7c;
  
  FUN_0022e128(&local_80,param_4 + 0x40);
  FUN_0022dc58(local_7c);
  if ((bool)in_ZR) {
    iVar1 = 0;
  }
  else {
    iVar1 = local_80;
  }
  FUN_0022dcc8();
  if (iVar1 == 0) {
    FUN_0022e128(&local_80,param_4 + 0x20);
    FUN_0022dc58(local_7c);
    if ((bool)in_ZR) {
      iVar1 = 0;
    }
    else {
      iVar1 = local_80;
    }
    FUN_0022dcc8();
    if (iVar1 == 0) {
      FUN_0022e128(&local_80,param_4);
      FUN_0022dc58(local_7c);
      if ((bool)in_ZR) {
        iVar1 = 0;
      }
      else {
        iVar1 = local_80;
      }
      FUN_0022dcc8();
      if (iVar1 == 0) {
        FUN_00232994(auStack_c0,param_3);
        FUN_00232994(auStack_e0);
        FUN_0022de40();
        FUN_00232994(auStack_120,param_3 + 0x20);
        FUN_00232994(auStack_140,param_1);
        FUN_0022de2c();
        FUN_00233094(&local_80,auStack_a0,auStack_100);
        FUN_0022dc58(local_7c);
        if ((bool)in_ZR) {
          iVar1 = 0;
        }
        else {
          iVar1 = local_80;
        }
        FUN_0022dcec();
        FUN_0022dce4();
        FUN_0022e0c0();
        FUN_0022e0b8();
        FUN_0022e0b0();
        FUN_0022dcd0();
        FUN_0022dc68(auStack_c0);
        if (iVar1 == 0) {
          FUN_00232994(&local_80,param_3);
          FUN_0022dc58(local_7c);
          if ((bool)in_ZR) {
            iVar1 = 0;
          }
          else {
            iVar1 = local_80;
          }
          FUN_0022dce4();
          if (iVar1 == 0) {
            FUN_0022df08();
            FUN_0022dc58(local_7c);
            if ((bool)in_ZR) {
              iVar1 = 0;
            }
            else {
              iVar1 = local_80;
            }
            FUN_0022dce4();
            if (iVar1 == 0) {
              FUN_00232994(auStack_c0,param_3 + 0x40);
              FUN_00232994(auStack_e0,param_1);
              FUN_0022de40();
              FUN_00232994(auStack_120,param_3);
              FUN_00232994(auStack_140,param_1 + 0x40);
              FUN_0022de2c();
              FUN_0022de18();
              FUN_0022dc58(local_7c);
              if ((bool)in_ZR) {
                iVar1 = 0;
              }
              else {
                iVar1 = local_80;
              }
              FUN_0022e0c0();
              FUN_0022dce4();
              FUN_0022dd00();
              FUN_0022e0b8();
              FUN_0022e0b0();
              FUN_0022dcd0();
              FUN_0022dcec();
              if (iVar1 == 0) {
                FUN_0022df08();
                FUN_0022dc58(local_7c);
                if ((bool)in_ZR) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = local_80;
                }
                FUN_0022dce4();
                if (iVar1 == 0) {
                  FUN_00232994(auStack_c0,param_1);
                  FUN_00232994(auStack_e0,param_2 + 0x20);
                  FUN_002330ac(auStack_a0,auStack_c0,auStack_e0);
                  FUN_00232994(auStack_120,param_1 + 0x20);
                  FUN_00232994(auStack_140,param_2);
                  FUN_002330ac(auStack_100,auStack_120,auStack_140);
                  FUN_0022de18();
                  FUN_0022dc58(local_7c);
                  if ((bool)in_ZR) {
                    iVar1 = 0;
                  }
                  else {
                    iVar1 = local_80;
                  }
                  FUN_0022e0c0();
                  FUN_0022e0b8();
                  FUN_0022dce4();
                  FUN_0022e0b0();
                  FUN_0022dcd0();
                  FUN_0022dcec();
                  FUN_0022dcc8();
                  if (iVar1 == 0) {
                    FUN_00232994(&local_80,param_2);
                    FUN_0022dc58(local_7c);
                    if ((bool)in_ZR) {
                      iVar1 = 0;
                    }
                    else {
                      iVar1 = local_80;
                    }
                    FUN_0022dce4();
                    if (iVar1 == 0) {
                      FUN_00232994(&local_80,param_2 + 0x20);
                      FUN_0022dc58(local_7c);
                      if ((bool)in_ZR) {
                        iVar1 = 0;
                      }
                      else {
                        iVar1 = local_80;
                      }
                      FUN_0022dd98();
                      if (iVar1 == 0) {
                        FUN_00232994(&local_80,param_1);
                        FUN_0022dc58(local_7c);
                        if ((bool)in_ZR) {
                          iVar1 = 0;
                        }
                        else {
                          iVar1 = local_80;
                        }
                        FUN_0022dd98();
                        if (iVar1 == 0) {
                          iVar1 = 1;
                        }
                      }
                    }
                    else {
                      iVar1 = -iVar1;
                    }
                  }
                }
              }
            }
            else {
              iVar1 = -iVar1;
            }
          }
        }
      }
    }
  }
  FUN_0022e064(iVar1);
  return;
}

