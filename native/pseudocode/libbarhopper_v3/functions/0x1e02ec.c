// rea decompile_all
// name: FUN_001e02ec
// address: 0x1e02ec
// body: available
// range: 0x1e02ec-0x1e0537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e02ec(undefined8 param_1,byte param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  long local_1a8;
  undefined1 auStack_170 [32];
  byte local_150;
  ulong local_148;
  undefined1 auStack_138 [40];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  byte local_80;
  
  lVar6 = *param_3;
  lVar7 = param_3[1];
  local_1a8 = 0x20;
  uVar16 = 0;
  do {
    if ((ulong)(lVar7 - lVar6 >> 4) <= uVar16) {
      return;
    }
    lVar8 = local_1a8;
    uVar10 = uVar16 + 1;
    while (uVar10 < (ulong)(lVar7 - lVar6 >> 4)) {
      lVar9 = lVar8;
      for (uVar15 = uVar10 + 1; uVar15 < (ulong)(lVar7 - lVar6 >> 4); uVar15 = uVar15 + 1) {
        puVar1 = (undefined8 *)(lVar6 + uVar16 * 0x10);
        puVar14 = (undefined8 *)(lVar6 + uVar10 * 0x10);
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        puVar2 = (undefined8 *)(lVar6 + lVar9);
        local_80 = param_2 & 1;
        fVar17 = (float)FUN_001c12d0(puVar1,puVar14);
        fVar18 = (float)FUN_001c12d0(puVar14,puVar2);
        fVar19 = (float)FUN_001c12d0(puVar1,puVar2);
        bVar3 = true;
        bVar4 = false;
        if (fVar17 <= fVar18) {
          bVar3 = false;
          bVar4 = true;
          if (!NAN(fVar18) && !NAN(fVar19)) {
            bVar3 = fVar18 < fVar19;
            bVar4 = false;
          }
        }
        puVar12 = puVar1;
        puVar13 = puVar2;
        if (bVar3 != bVar4) {
          puVar12 = puVar14;
          if (fVar18 <= fVar17 && fVar19 <= fVar17) {
            puVar13 = puVar14;
            puVar12 = puVar2;
          }
          puVar14 = puVar1;
        }
        fVar17 = (float)*puVar12;
        fVar18 = (float)((ulong)*puVar12 >> 0x20);
        uVar20 = NEON_rev64(CONCAT44((float)((ulong)*puVar14 >> 0x20) - fVar18,
                                     (float)*puVar14 - fVar17),4);
        bVar3 = 0.0 <= ((float)*puVar13 - fVar17) * (float)uVar20 -
                       ((float)((ulong)*puVar13 >> 0x20) - fVar18) * (float)((ulong)uVar20 >> 0x20);
        puVar1 = puVar13;
        if (bVar3) {
          puVar1 = puVar14;
        }
        uStack_b8 = puVar1[1];
        local_c0 = *puVar1;
        if (bVar3) {
          puVar14 = puVar13;
        }
        uStack_a8 = puVar12[1];
        local_b0 = *puVar12;
        uStack_98 = puVar14[1];
        local_a0 = *puVar14;
        local_d0 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        uVar5 = FUN_001e147c(param_1,&local_c0,&local_110);
        if ((uVar5 & 1) == 0) {
          iVar11 = 10;
        }
        else {
          FUN_001c1624(auStack_170);
          FUN_001e055c(&local_110,&uStack_f8,auStack_170);
          uVar5 = (ulong)(local_150 >> 1);
          if ((local_150 & 1) != 0) {
            uVar5 = local_148;
          }
          if (uVar5 == 0) {
            iVar11 = 10;
          }
          else {
            FUN_001ca914(auStack_138,local_e0,uStack_d8);
            FUN_001c6d40(param_4,auStack_170);
            iVar11 = 1;
          }
          FUN_001c167c(auStack_170);
        }
        FUN_001e0538(&local_110);
        if (iVar11 != 10) {
          return;
        }
        lVar6 = *param_3;
        lVar7 = param_3[1];
        lVar9 = lVar9 + 0x10;
      }
      lVar8 = lVar8 + 0x10;
      uVar10 = uVar10 + 1;
    }
    local_1a8 = local_1a8 + 0x10;
    uVar16 = uVar16 + 1;
  } while( true );
}

