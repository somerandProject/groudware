// rea decompile_all
// name: FUN_003d7a80
// address: 0x3d7a80
// body: available
// range: 0x3d7a80-0x3d7c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003d7a80(long *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  
  uVar10 = param_1[1];
  if (uVar10 == 0) {
    return (long *)0x0;
  }
  bVar4 = *(byte *)((long)param_2 + 0x14);
  bVar5 = *(byte *)((long)param_2 + 0x15);
  iVar3 = (int)param_2[2];
  bVar6 = *(byte *)((long)param_2 + 0x16);
  bVar7 = *(byte *)((long)param_2 + 0x17);
  iVar1 = (int)param_2[1];
  iVar2 = *(int *)((long)param_2 + 0xc);
  uVar12 = *param_2;
  uVar16 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar10)))))
                                     )));
  uVar15 = NEON_uaddlv(uVar16,1);
  uVar11 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
  uVar13 = (long)(int)((uint)bVar4 + (uint)bVar5 * 2 + iVar3 * 3 + (uint)bVar6 * 5 + (uint)bVar7 * 7
                       + iVar1 * 0xb + iVar2 * 0xd) ^ uVar12;
  if (uVar11 < 2) {
    uVar14 = uVar13 & uVar10 - 1;
  }
  else {
    uVar14 = uVar13;
    if (uVar10 <= uVar13) {
      uVar14 = 0;
      if (uVar10 != 0) {
        uVar14 = uVar13 / uVar10;
      }
      uVar14 = uVar13 - uVar14 * uVar10;
    }
  }
  plVar9 = *(long **)(*param_1 + uVar14 * 8);
  if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
    if (uVar11 < 2) {
      do {
        if (plVar9[1] == uVar13) {
          if (((((plVar9[2] == uVar12) && (*(int *)((long)plVar9 + 0x1c) == iVar2)) &&
               ((int)plVar9[3] == iVar1)) &&
              ((((int)plVar9[4] == iVar3 && (*(byte *)((long)plVar9 + 0x24) == bVar4)) &&
               ((*(byte *)((long)plVar9 + 0x26) == bVar6 &&
                ((*(byte *)((long)plVar9 + 0x27) == bVar7 &&
                 (*(byte *)((long)plVar9 + 0x25) == bVar5)))))))) &&
             ((int)plVar9[5] == (int)param_2[3])) {
            return plVar9;
          }
        }
        else if ((plVar9[1] & uVar10 - 1) != uVar14) {
          return (long *)0x0;
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
    else {
      do {
        uVar11 = plVar9[1];
        if (uVar11 == uVar13) {
          if ((((((plVar9[2] == uVar12) && (*(int *)((long)plVar9 + 0x1c) == iVar2)) &&
                ((int)plVar9[3] == iVar1)) &&
               (((int)plVar9[4] == iVar3 && ((uint)*(byte *)((long)plVar9 + 0x24) == (uint)bVar4))))
              && ((*(byte *)((long)plVar9 + 0x26) == bVar6 &&
                  ((*(byte *)((long)plVar9 + 0x27) == bVar7 &&
                   ((uint)*(byte *)((long)plVar9 + 0x25) == (uint)bVar5)))))) &&
             ((int)plVar9[5] == (int)param_2[3])) {
            return plVar9;
          }
        }
        else {
          if (uVar10 <= uVar11) {
            uVar8 = 0;
            if (uVar10 != 0) {
              uVar8 = uVar11 / uVar10;
            }
            uVar11 = uVar11 - uVar8 * uVar10;
          }
          if (uVar11 != uVar14) {
            return (long *)0x0;
          }
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
  return (long *)0x0;
}

