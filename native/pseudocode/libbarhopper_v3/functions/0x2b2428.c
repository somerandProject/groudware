// rea decompile_all
// name: FUN_002b2428
// address: 0x2b2428
// body: available
// range: 0x2b2428-0x2b26ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2428(undefined8 param_1,long *param_2,long *param_3,long *param_4,int param_5,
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
  uint uVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  long lVar28;
  
  iVar5 = (int)param_9[1];
  if (param_7 <= (int)param_9[1]) {
    iVar5 = param_7;
  }
  iVar6 = *(int *)((long)param_9 + 0xc);
  if (param_8 <= *(int *)((long)param_9 + 0xc)) {
    iVar6 = param_8;
  }
  if (param_5 < iVar5) {
    uVar11 = *(uint *)(param_2 + 2);
    lVar26 = (long)param_5;
    do {
      if (param_6 < iVar6) {
        lVar28 = (long)param_6;
        do {
          uVar25 = (uint)lVar26;
          uVar27 = (uint)lVar28;
          if ((int)uVar11 < 1) {
            iVar16 = 0;
          }
          else {
            bVar12 = *(byte *)((long)param_2 + 0x1f);
            bVar13 = *(byte *)((long)param_3 + 0x1f);
            uVar7 = (uint)bVar12;
            if (*(char *)((long)param_2 + 0x1c) != '\0') {
              uVar7 = *(uint *)(param_2 + 3);
            }
            uVar19 = (uint)*(byte *)((long)param_2 + 0x1e);
            uVar8 = uVar19;
            if (*(char *)((long)param_2 + 0x1c) != '\x01') {
              uVar8 = *(uint *)(param_2 + 3);
            }
            uVar1 = uVar25 & -(uint)bVar12;
            uVar23 = (uint)bVar12;
            if (*(char *)((long)param_2 + 0x1d) == '\0') {
              uVar23 = 1;
            }
            if (*(char *)((long)param_2 + 0x1d) == '\x01') {
              uVar19 = 1;
            }
            uVar9 = (uint)bVar13;
            if (*(char *)((long)param_3 + 0x1c) != '\0') {
              uVar9 = *(uint *)(param_3 + 3);
            }
            uVar20 = (uint)*(byte *)((long)param_3 + 0x1e);
            uVar10 = uVar20;
            if (*(char *)((long)param_3 + 0x1c) != '\x01') {
              uVar10 = *(uint *)(param_3 + 3);
            }
            uVar2 = uVar27 & -(uint)bVar13;
            uVar24 = (uint)bVar13;
            if (*(char *)((long)param_3 + 0x1d) == '\0') {
              uVar24 = 1;
            }
            if (*(char *)((long)param_3 + 0x1d) == '\x01') {
              uVar20 = 1;
            }
            uVar21 = 0;
            iVar16 = 0;
            do {
              uVar3 = uVar21 & -(uint)*(byte *)((long)param_2 + 0x1e);
              uVar4 = uVar21 & -(uint)*(byte *)((long)param_3 + 0x1e);
              iVar14 = uVar21 - uVar3;
              iVar15 = uVar21 - uVar4;
              uVar21 = uVar21 + 1;
              iVar16 = iVar16 + (uint)*(byte *)(*param_3 +
                                               (long)(int)(uVar10 * uVar2 + uVar9 * uVar4 +
                                                           uVar20 * (uVar27 - uVar2) +
                                                          uVar24 * iVar15)) *
                                (uint)*(byte *)(*param_2 +
                                               (long)(int)(uVar8 * uVar1 + uVar7 * uVar3 +
                                                           uVar19 * (uVar25 - uVar1) +
                                                          uVar23 * iVar14));
            } while (uVar11 != uVar21);
          }
          uVar7 = uVar25;
          if (*(char *)((long)param_4 + 0x26) != '\0') {
            uVar7 = uVar27;
          }
          if (*param_4 != 0) {
            iVar16 = *(int *)(*param_4 + (long)(int)uVar7 * 4) + iVar16;
          }
          iVar14 = (int)param_2[4];
          if (iVar14 == 0) {
            if ((int)param_3[4] != 0) {
              iVar16 = iVar16 - *(int *)(param_2[1] + lVar26 * 4) * (int)param_3[4];
            }
          }
          else {
            iVar15 = (int)param_3[4];
            iVar16 = iVar16 - *(int *)(param_3[1] + lVar28 * 4) * iVar14;
            if (iVar15 != 0) {
              iVar16 = (iVar16 - *(int *)(param_2[1] + lVar26 * 4) * iVar15) +
                       iVar14 * uVar11 * iVar15;
            }
          }
          if (*(char *)((long)param_4 + 0x27) == '\0') {
            uVar17 = (undefined4)param_4[2];
            uVar18 = (undefined4)param_4[4];
          }
          else {
            if (param_4[1] == 0) {
              uVar17 = 0;
              lVar22 = param_4[3];
            }
            else {
              uVar17 = *(undefined4 *)(param_4[1] + (long)(int)uVar7 * 4);
              lVar22 = param_4[3];
            }
            if (lVar22 == 0) {
              uVar18 = 0;
            }
            else {
              uVar18 = *(undefined4 *)(lVar22 + (long)(int)uVar7 * 4);
            }
          }
          iVar16 = FUN_003d373c(iVar16,uVar17,uVar18);
          uVar7 = (uint)*(byte *)((long)param_4 + 0x25);
          if ((int)(iVar16 + (uint)*(byte *)(param_9 + 3)) <=
              (int)(uint)*(byte *)((long)param_4 + 0x25)) {
            uVar7 = iVar16 + (uint)*(byte *)(param_9 + 3);
          }
          iVar16 = (int)param_9[2];
          uVar8 = (uint)*(byte *)((long)param_4 + 0x24);
          if ((int)(uint)*(byte *)((long)param_4 + 0x24) <= (int)uVar7) {
            uVar8 = uVar7;
          }
          iVar14 = iVar16;
          if (*(char *)((long)param_9 + 0x14) == '\0') {
            iVar14 = 1;
          }
          if (*(char *)((long)param_9 + 0x14) == '\x01') {
            iVar16 = 1;
          }
          lVar28 = lVar28 + 1;
          *(char *)(*param_9 + (long)(int)(iVar16 * uVar27 + iVar14 * uVar25)) = (char)uVar8;
        } while (iVar6 != (int)lVar28);
      }
      lVar26 = lVar26 + 1;
    } while (iVar5 != (int)lVar26);
  }
  return;
}

