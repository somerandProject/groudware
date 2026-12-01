// rea decompile_all
// name: FUN_0043a3c0
// address: 0x43a3c0
// body: available
// range: 0x43a3c0-0x43a60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0043a3c0(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  undefined8 local_50;
  long lStack_48;
  
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  local_50 = FUN_002408b4(&local_50,pbVar2,uVar7);
  lStack_48 = (long)*(int *)(param_2 + 0x18);
  uVar7 = FUN_0043d4a8(&local_50,2);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar14 
                                                  >> 8)),POPCOUNT((char)uVar14))))))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar8 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar8 < 2) {
      uVar13 = uVar14 - 1 & uVar7;
    }
    else {
      uVar13 = uVar7;
      if (uVar14 <= uVar7) {
        uVar13 = 0;
        if (uVar14 != 0) {
          uVar13 = uVar7 / uVar14;
        }
        uVar13 = uVar7 - uVar13 * uVar14;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar13 * 8);
    if (plVar9 != (long *)0x0) {
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)0x0) {
        return (long *)0x0;
      }
      iVar3 = *(int *)(param_2 + 0x18);
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar9[1];
          if (uVar7 == uVar8) {
            bVar4 = *(byte *)(plVar9 + 2);
            uVar8 = (ulong)(bVar4 >> 1);
            sVar1 = uVar8;
            if ((bVar4 & 1) != 0) {
              sVar1 = plVar9[3];
            }
            if (sVar1 == __n) {
              pvVar12 = (void *)plVar9[4];
              if ((bVar4 & 1) == 0) {
                pvVar12 = (void *)((long)plVar9 + 0x11);
              }
              if ((bVar4 & 1) == 0) {
                if (__n != 0) {
                  pbVar10 = (byte *)((long)plVar9 + 0x11);
                  pbVar11 = pbVar2;
                  do {
                    if (*pbVar10 != *pbVar11) goto LAB_0043a4a0;
                    uVar8 = uVar8 - 1;
                    pbVar10 = pbVar10 + 1;
                    pbVar11 = pbVar11 + 1;
                  } while (uVar8 != 0);
                }
              }
              else if ((__n != 0) && (iVar6 = memcmp(pvVar12,pbVar2,__n), iVar6 != 0))
              goto LAB_0043a4a0;
              if ((int)plVar9[5] == iVar3) {
                return plVar9;
              }
            }
          }
          else {
            if (uVar14 <= uVar8) {
              uVar5 = 0;
              if (uVar14 != 0) {
                uVar5 = uVar8 / uVar14;
              }
              uVar8 = uVar8 - uVar5 * uVar14;
            }
            if (uVar8 != uVar13) {
              return (long *)0x0;
            }
          }
LAB_0043a4a0:
          plVar9 = (long *)*plVar9;
          if (plVar9 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (uVar7 == plVar9[1]) {
          bVar4 = *(byte *)(plVar9 + 2);
          uVar8 = (ulong)(bVar4 >> 1);
          sVar1 = uVar8;
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar9[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar9[4];
            if ((bVar4 & 1) == 0) {
              pvVar12 = (void *)((long)plVar9 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n != 0) {
                pbVar10 = (byte *)((long)plVar9 + 0x11);
                pbVar11 = pbVar2;
                do {
                  if (*pbVar10 != *pbVar11) goto LAB_0043a558;
                  uVar8 = uVar8 - 1;
                  pbVar10 = pbVar10 + 1;
                  pbVar11 = pbVar11 + 1;
                } while (uVar8 != 0);
              }
            }
            else if ((__n != 0) && (iVar6 = memcmp(pvVar12,pbVar2,__n), iVar6 != 0))
            goto LAB_0043a558;
            if ((int)plVar9[5] == iVar3) {
              return plVar9;
            }
          }
        }
        else if ((plVar9[1] & uVar14 - 1) != uVar13) {
          return (long *)0x0;
        }
LAB_0043a558:
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

