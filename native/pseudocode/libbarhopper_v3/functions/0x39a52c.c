// rea decompile_all
// name: FUN_0039a52c
// address: 0x39a52c
// body: available
// range: 0x39a52c-0x39a75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039a52c(undefined8 param_1,long *param_2,long *param_3,long *param_4,int param_5,
                 int param_6,int param_7,int param_8,long *param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  
  iVar5 = (int)param_9[1];
  if (param_7 <= (int)param_9[1]) {
    iVar5 = param_7;
  }
  iVar6 = *(int *)((long)param_9 + 0xc);
  if (param_8 <= *(int *)((long)param_9 + 0xc)) {
    iVar6 = param_8;
  }
  if (param_5 < iVar5) {
    uVar12 = *(uint *)(param_2 + 2);
    uVar19 = (ulong)param_5;
    do {
      if (param_6 < iVar6) {
        uVar21 = (long)param_6;
        do {
          uVar18 = (uint)uVar19;
          uVar20 = (uint)uVar21;
          if ((int)uVar12 < 1) {
            iVar22 = 0;
            lVar24 = *param_4;
          }
          else {
            bVar13 = *(byte *)((long)param_2 + 0x1f);
            bVar14 = *(byte *)((long)param_3 + 0x1f);
            uVar7 = (uint)bVar13;
            if (*(char *)((long)param_2 + 0x1c) != '\0') {
              uVar7 = *(uint *)(param_2 + 3);
            }
            uVar26 = (uint)*(byte *)((long)param_2 + 0x1e);
            uVar8 = uVar26;
            if (*(char *)((long)param_2 + 0x1c) != '\x01') {
              uVar8 = *(uint *)(param_2 + 3);
            }
            uVar1 = uVar18 & -(uint)bVar13;
            uVar17 = (uint)bVar13;
            if (*(char *)((long)param_2 + 0x1d) == '\0') {
              uVar17 = 1;
            }
            if (*(char *)((long)param_2 + 0x1d) == '\x01') {
              uVar26 = 1;
            }
            uVar9 = (uint)bVar14;
            if (*(char *)((long)param_3 + 0x1c) != '\0') {
              uVar9 = *(uint *)(param_3 + 3);
            }
            uVar27 = (uint)*(byte *)((long)param_3 + 0x1e);
            uVar10 = uVar27;
            if (*(char *)((long)param_3 + 0x1c) != '\x01') {
              uVar10 = *(uint *)(param_3 + 3);
            }
            uVar2 = uVar20 & -(uint)bVar14;
            uVar25 = (uint)bVar14;
            if (*(char *)((long)param_3 + 0x1d) == '\0') {
              uVar25 = 1;
            }
            if (*(char *)((long)param_3 + 0x1d) == '\x01') {
              uVar27 = 1;
            }
            uVar23 = 0;
            iVar22 = 0;
            do {
              uVar3 = uVar23 & -(uint)*(byte *)((long)param_2 + 0x1e);
              uVar4 = uVar23 & -(uint)*(byte *)((long)param_3 + 0x1e);
              iVar15 = uVar23 - uVar3;
              iVar16 = uVar23 - uVar4;
              uVar23 = uVar23 + 1;
              iVar22 = iVar22 + (int)*(char *)(*param_3 +
                                              (long)(int)(uVar10 * uVar2 + uVar9 * uVar4 +
                                                          uVar27 * (uVar20 - uVar2) +
                                                         uVar25 * iVar16)) *
                                (int)*(short *)(*param_2 +
                                               (long)(int)(uVar8 * uVar1 + uVar7 * uVar3 +
                                                           uVar26 * (uVar18 - uVar1) +
                                                          uVar17 * iVar15) * 2);
            } while (uVar12 != uVar23);
            lVar24 = *param_4;
          }
          if (lVar24 != 0) {
            uVar11 = uVar19;
            if ((char)param_4[1] != '\0') {
              uVar11 = uVar21;
            }
            iVar22 = *(int *)(lVar24 + (-(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 |
                                       (uVar11 & 0xffffffff) << 2)) + iVar22;
          }
          iVar15 = (int)param_2[4];
          if (iVar15 == 0) {
            if ((int)param_3[4] != 0) {
              iVar22 = iVar22 - *(int *)(param_2[1] + uVar19 * 4) * (int)param_3[4];
            }
          }
          else {
            iVar16 = (int)param_3[4];
            iVar22 = iVar22 - *(int *)(param_3[1] + uVar21 * 4) * iVar15;
            if (iVar16 != 0) {
              iVar22 = (iVar22 - *(int *)(param_2[1] + uVar19 * 4) * iVar16) +
                       iVar15 * uVar12 * iVar16;
            }
          }
          iVar16 = (int)param_9[2];
          iVar15 = iVar16;
          if (*(char *)((long)param_9 + 0x14) == '\0') {
            iVar15 = 1;
          }
          if (*(char *)((long)param_9 + 0x14) == '\x01') {
            iVar16 = 1;
          }
          uVar21 = uVar21 + 1;
          *(int *)(*param_9 + (long)(int)(iVar16 * uVar20 + iVar15 * uVar18) * 4) =
               (int)param_9[3] + iVar22;
        } while (uVar21 != (long)iVar6);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != (long)iVar5);
  }
  return;
}

