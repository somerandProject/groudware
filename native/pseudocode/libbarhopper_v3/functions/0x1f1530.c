// rea decompile_all
// name: FUN_001f1530
// address: 0x1f1530
// body: available
// range: 0x1f1530-0x1f18eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1530(double param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  bool bVar12;
  ulong uVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  char acStack_70 [32];
  ulong local_50;
  double local_48;
  
  local_50 = 0;
  local_48 = param_1;
  memcpy(&local_50,&local_48,8);
  uVar13 = local_50 & 0xfffffffffffff;
  uVar14 = (uint)(local_50 >> 0x34) & 0x7ff;
  if (uVar14 == 0x7ff) {
    if (uVar13 == 0) {
      if ((long)local_50 < 0) {
        pcVar8 = "-inf";
      }
      else {
        pcVar8 = "inf";
      }
    }
    else if ((long)local_50 < 0) {
      pcVar8 = "-nan";
    }
    else {
      pcVar8 = "nan";
    }
  }
  else {
    if ((uVar14 != 0) || (uVar13 != 0)) {
      if ((long)local_50 < 0) {
        param_2 = FUN_001f1434(param_2,param_3,&DAT_00128bfb);
        local_48 = -local_48;
      }
      if (param_4 == 0) {
        if (uVar14 == 0) {
          FUN_001f1530(0,param_2,param_3,0);
          return;
        }
        uVar13 = uVar13 | 0x10000000000000;
        uVar4 = uVar14 - 0x433;
        if (uVar14 < 0x433) {
          uVar10 = uVar13 >> ((ulong)(0x433 - uVar14) & 0x3f);
          lVar3 = 0;
          if (0x3fe < uVar14) {
            lVar3 = uVar10 << ((ulong)(0x433 - uVar14) & 0x3f);
          }
          uVar1 = 0;
          if (0x3fe < uVar14) {
            uVar1 = uVar10;
          }
          dVar15 = (double)(((ulong)uVar4 << 0x34) + 0x412e848000000000) * (double)(uVar13 - lVar3)
                   + 0.5;
          dVar16 = (double)NEON_ucvtf((long)dVar15);
          uVar10 = (long)dVar15 - (ulong)((uint)(long)dVar15 & (uint)(dVar15 == dVar16));
          pcVar8 = acStack_70;
          if (uVar10 == 1000000) {
            uVar1 = uVar1 + 1;
          }
          uVar13 = 0;
          if (uVar10 != 1000000) {
            uVar13 = uVar10;
          }
          FUN_001f1508(pcVar8,&local_50,uVar1,1);
        }
        else {
          pcVar8 = acStack_70;
          pcVar7 = (char *)FUN_001f1508(pcVar8,&local_50,uVar13,1);
          if (uVar4 != 0) {
            uVar14 = 0;
            pcVar11 = pcVar8;
            do {
              pcVar8 = pcVar7;
              if (pcVar7 != pcVar11) {
                bVar12 = false;
                do {
                  pcVar8 = pcVar8 + -1;
                  bVar5 = bVar12 | (*pcVar8 + -0x30) * '\x02';
                  bVar2 = bVar5 - 10;
                  if ((char)bVar5 < '\n') {
                    bVar2 = bVar5;
                  }
                  bVar12 = '\t' < (char)bVar5;
                  *pcVar8 = bVar2 + 0x30;
                } while (pcVar8 != pcVar11);
                if ('\t' < (char)bVar5) {
                  pcVar11 = pcVar11 + -1;
                  *pcVar11 = '1';
                }
                pcVar8 = pcVar11;
              }
              uVar14 = uVar14 + 1;
              pcVar11 = pcVar8;
            } while (uVar14 != uVar4);
          }
          uVar13 = 0;
        }
        uVar6 = FUN_001f1434(param_2,param_3,pcVar8);
        uVar6 = FUN_001f1434(uVar6,param_3,&DAT_001253ce);
        uVar9 = 6;
      }
      else {
        uVar14 = 0;
        if (local_48 < 1.0) {
          do {
            local_48 = local_48 * 10.0;
            uVar14 = uVar14 - 1;
          } while (local_48 < 1.0);
        }
        if (10.0 <= local_48) {
          do {
            local_48 = local_48 / 10.0;
            uVar14 = uVar14 + 1;
          } while (10.0 <= local_48);
        }
        uVar13 = (ulong)(local_48 * 1000000.0 + 0.5);
        uVar6 = FUN_001f1508(param_2,param_3,uVar13 / 1000000,1);
        uVar6 = FUN_001f1434(uVar6,param_3,&DAT_001253ce);
        uVar6 = FUN_001f1508(uVar6,param_3,uVar13 % 1000000,6);
        if ((int)uVar14 < 0) {
          uVar6 = FUN_001f1434(uVar6,param_3,&DAT_001273e2);
          uVar14 = -uVar14;
        }
        else {
          uVar6 = FUN_001f1434(uVar6,param_3,&DAT_0012a640);
        }
        uVar13 = (ulong)uVar14;
        uVar9 = 2;
      }
      FUN_001f1508(uVar6,param_3,uVar13,uVar9);
      return;
    }
    if (param_4 == 0) {
      if ((long)local_50 < 0) {
        pcVar8 = "-0.000000";
      }
      else {
        pcVar8 = "0.000000";
      }
    }
    else if ((long)local_50 < 0) {
      pcVar8 = "-0.000000e+00";
    }
    else {
      pcVar8 = "0.000000e+00";
    }
  }
  FUN_001f1434(param_2,param_3,pcVar8);
  return;
}

