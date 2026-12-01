// rea decompile_all
// name: FUN_01230354
// address: 0x1230354
// body: available
// range: 0x1230354-0x1230fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01230354(undefined8 param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long *local_e48;
  undefined1 *local_c88;
  undefined4 local_c80;
  undefined1 *local_c78;
  undefined4 local_c70;
  undefined1 *local_c68;
  undefined4 local_c60;
  undefined1 *local_c58;
  undefined4 local_c50;
  undefined1 *local_c48;
  undefined4 local_c40;
  undefined1 *local_c38;
  undefined4 local_c30;
  undefined1 *local_c28;
  undefined4 local_c20;
  undefined1 *local_c18;
  undefined4 local_c10;
  undefined1 *local_c08;
  undefined4 local_c00;
  undefined1 *local_bf8;
  undefined4 local_bf0;
  undefined1 *local_be8;
  undefined4 local_be0;
  undefined1 *local_bd8;
  undefined4 local_bd0;
  undefined1 *local_bc8;
  undefined4 local_bc0;
  undefined1 *local_bb8;
  undefined4 local_bb0;
  undefined1 *local_ba8;
  undefined4 local_ba0;
  undefined1 *local_b98;
  undefined4 local_b90;
  undefined1 *local_b88;
  undefined4 local_b80;
  undefined1 *local_b78;
  undefined4 local_b70;
  undefined1 *local_b68;
  undefined4 local_b60;
  undefined1 *local_b58;
  undefined4 local_b50;
  undefined1 *local_b48;
  undefined4 local_b40;
  undefined1 *local_b38;
  undefined4 local_b30;
  undefined1 *local_b28;
  undefined4 local_b20;
  undefined1 *local_b18;
  undefined4 local_b10;
  undefined1 *local_b08;
  undefined4 local_b00;
  undefined1 *local_af8;
  undefined4 local_af0;
  undefined1 *local_ae8;
  undefined4 local_ae0;
  undefined1 *local_ad8;
  undefined4 local_ad0;
  undefined1 *local_ac8;
  undefined4 local_ac0;
  undefined1 *local_ab8;
  undefined4 local_ab0;
  undefined1 *local_aa8;
  undefined4 local_aa0;
  undefined1 *local_a98;
  undefined4 local_a90;
  undefined1 *local_a88;
  undefined4 local_a80;
  undefined1 *local_a78;
  undefined4 local_a70;
  undefined1 *local_a68;
  undefined4 local_a60;
  undefined1 *local_a58;
  undefined4 local_a50;
  undefined1 *local_a48;
  undefined4 local_a40;
  undefined1 *local_a38;
  undefined4 local_a30;
  undefined1 *local_a28;
  undefined4 local_a20;
  undefined1 *local_a18;
  undefined4 local_a10;
  undefined1 *local_a08;
  undefined4 local_a00;
  undefined1 *local_9f8;
  undefined4 local_9f0;
  undefined1 *local_9e8;
  undefined4 local_9e0;
  undefined1 *local_9d8;
  undefined4 local_9d0;
  undefined1 *local_9c8;
  undefined4 local_9c0;
  undefined1 *local_9b8;
  undefined4 local_9b0;
  undefined1 *local_9a8;
  undefined4 local_9a0;
  undefined1 *local_998;
  undefined4 local_990;
  undefined1 *local_988;
  undefined4 local_980;
  undefined1 *local_978;
  undefined4 local_970;
  undefined1 *local_968;
  undefined4 local_960;
  undefined1 *local_958;
  undefined4 local_950;
  undefined1 *local_948;
  undefined4 local_940;
  undefined1 *local_938;
  undefined4 local_930;
  undefined1 *local_928;
  undefined4 local_920;
  undefined1 *local_918;
  undefined4 local_910;
  undefined1 *local_908;
  undefined4 local_900;
  undefined1 *local_8f8;
  undefined4 local_8f0;
  undefined1 *local_8e8;
  undefined4 local_8e0;
  undefined1 *local_8d8;
  undefined4 local_8d0;
  undefined1 *local_8c8;
  undefined4 local_8c0;
  undefined1 *local_8b8;
  undefined4 local_8b0;
  undefined1 *local_8a8;
  undefined4 local_8a0;
  undefined1 *local_898;
  undefined4 local_890;
  undefined1 *local_888;
  undefined4 local_880;
  undefined1 *local_878;
  undefined4 local_870;
  undefined1 *local_868;
  undefined4 local_860;
  undefined1 *local_858;
  undefined4 local_850;
  undefined1 *local_848;
  undefined4 local_840;
  undefined1 *local_838;
  undefined4 local_830;
  undefined1 *local_828;
  undefined4 local_820;
  undefined1 *local_818;
  undefined4 local_810;
  undefined1 *local_808;
  undefined4 local_800;
  undefined1 *local_7f8;
  undefined4 local_7f0;
  undefined1 *local_7e8;
  undefined4 local_7e0;
  undefined1 *local_7d8;
  undefined4 local_7d0;
  undefined1 *local_7c8;
  undefined4 local_7c0;
  undefined1 *local_7b8;
  undefined4 local_7b0;
  undefined1 *local_7a8;
  undefined4 local_7a0;
  undefined1 *local_798;
  undefined4 local_790;
  undefined1 *local_788;
  undefined4 local_780;
  undefined1 *local_778;
  undefined4 local_770;
  undefined1 *local_768;
  undefined4 local_760;
  undefined1 *local_758;
  undefined4 local_750;
  undefined1 *local_748;
  undefined4 local_740;
  undefined1 *local_738;
  undefined4 local_730;
  undefined1 *local_728;
  undefined4 local_720;
  undefined1 *local_718;
  undefined4 local_710;
  undefined1 *local_708;
  undefined4 local_700;
  undefined1 *local_6f8;
  undefined4 local_6f0;
  undefined1 *local_6e8;
  undefined4 local_6e0;
  undefined1 *local_6d8;
  undefined4 local_6d0;
  undefined1 *local_6c8;
  undefined4 local_6c0;
  undefined1 *local_6b8;
  undefined4 local_6b0;
  undefined1 *local_6a8;
  undefined4 local_6a0;
  undefined1 *local_698;
  undefined4 local_690;
  undefined1 *local_688;
  undefined4 local_680;
  undefined1 *local_678;
  undefined4 local_670;
  undefined1 *local_668;
  undefined4 local_660;
  undefined1 *local_658;
  undefined4 local_650;
  undefined1 *local_648;
  undefined4 local_640;
  undefined1 *local_638;
  undefined4 local_630;
  undefined1 *local_628;
  undefined4 local_620;
  undefined1 *local_618;
  undefined4 local_610;
  undefined1 *local_608;
  undefined4 local_600;
  undefined1 *local_5f8;
  undefined4 local_5f0;
  undefined1 *local_5e8;
  undefined4 local_5e0;
  undefined1 *local_5d8;
  undefined4 local_5d0;
  undefined1 *local_5c8;
  undefined4 local_5c0;
  undefined1 *local_5b8;
  undefined4 local_5b0;
  undefined1 *local_5a8;
  undefined4 local_5a0;
  undefined1 *local_598;
  undefined4 local_590;
  undefined1 *local_588;
  undefined4 local_580;
  undefined1 *local_578;
  undefined4 local_570;
  undefined1 *local_568;
  undefined4 local_560;
  undefined1 *local_558;
  undefined4 local_550;
  undefined1 *local_548;
  undefined4 local_540;
  undefined1 *local_538;
  undefined4 local_530;
  undefined1 *local_528;
  undefined4 local_520;
  undefined1 *local_518;
  undefined4 local_510;
  undefined1 *local_508;
  undefined4 local_500;
  undefined1 *local_4f8;
  undefined4 local_4f0;
  undefined1 *local_4e8;
  undefined4 local_4e0;
  undefined1 *local_4d8;
  undefined4 local_4d0;
  undefined1 *local_4c8;
  undefined4 local_4c0;
  undefined1 *local_4b8;
  undefined4 local_4b0;
  undefined1 *local_4a8;
  undefined4 local_4a0;
  undefined1 *local_498;
  undefined4 local_490;
  undefined1 *local_488;
  int local_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 local_98 [16];
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined4 local_70;
  
  local_488 = auStack_478;
  local_480 = 0x80;
  if (*(int *)(param_3 + 1) == 0x80) {
    local_78 = *param_3;
    local_70 = 0x80;
    param_1 = FUN_006b2168(&local_488,&local_78);
    if ((local_480 == (int)param_4[1]) && (local_480 != 0)) {
LAB_012303e4:
      lVar4 = *param_4;
      lVar3 = (long)local_480;
      if (2 < local_480 - 1U) {
        lVar7 = lVar3 * 8;
        lVar5 = (~(ulong)(local_480 - 1) + lVar3) * 8;
        if (((undefined1 *)(lVar4 + lVar7) <= local_488 + lVar5) ||
           (local_488 + lVar7 <= (undefined1 *)(lVar4 + lVar5))) {
          uVar1 = (ulong)(local_480 - 1U) + 1;
          uVar6 = uVar1 & 0x1fffffffc;
          puVar8 = (undefined8 *)(local_488 + lVar7 + -0x10);
          lVar3 = lVar3 - uVar6;
          puVar9 = (undefined8 *)(lVar4 + lVar7 + -0x10);
          uVar10 = uVar6;
          do {
            uVar13 = puVar9[-1];
            uVar12 = puVar9[-2];
            uVar11 = puVar9[1];
            uVar2 = *puVar9;
            uVar10 = uVar10 - 4;
            puVar9 = puVar9 + -4;
            uVar17 = puVar8[-1];
            uVar16 = puVar8[-2];
            uVar15 = puVar8[1];
            uVar14 = *puVar8;
            puVar8[-1] = CONCAT17((byte)((ulong)uVar17 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar17 >> 0x30) ^
                                           (byte)((ulong)uVar13 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar17 >> 0x28) ^
                                                    (byte)((ulong)uVar13 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar17 >> 0x20) ^
                                                             (byte)((ulong)uVar13 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar17 >> 0x18)
                                                                      ^ (byte)((ulong)uVar13 >> 0x18
                                                                              ),
                                                                      CONCAT12((byte)((ulong)uVar17
                                                                                     >> 0x10) ^
                                                                               (byte)((ulong)uVar13
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)uVar17 >> 8) ^ (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar17 ^ (byte)uVar13)))))));
            puVar8[-2] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar16 >> 0x30) ^
                                           (byte)((ulong)uVar12 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                    (byte)((ulong)uVar12 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                             (byte)((ulong)uVar12 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar16 >> 0x18)
                                                                      ^ (byte)((ulong)uVar12 >> 0x18
                                                                              ),
                                                                      CONCAT12((byte)((ulong)uVar16
                                                                                     >> 0x10) ^
                                                                               (byte)((ulong)uVar12
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)uVar16 >> 8) ^ (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar12)))))));
            puVar8[1] = CONCAT17((byte)((ulong)uVar15 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar15 >> 0x30) ^
                                          (byte)((ulong)uVar11 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar15 >> 0x28) ^
                                                   (byte)((ulong)uVar11 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar15 >> 0x20) ^
                                                            (byte)((ulong)uVar11 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar15 >> 0x18) ^
                                                                     (byte)((ulong)uVar11 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar15
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar11
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar15 >> 8) ^ (byte)((ulong)uVar11 >> 8),
                                                  (byte)uVar15 ^ (byte)uVar11)))))));
            *puVar8 = CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                               CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30)
                                        ,CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                                  (byte)((ulong)uVar2 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar14 >> 0x20) ^
                                                           (byte)((ulong)uVar2 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar14 >> 0x18) ^
                                                                    (byte)((ulong)uVar2 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar14 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar2 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar14 >> 8) ^ (byte)((ulong)uVar2 >> 8),
                                                  (byte)uVar14 ^ (byte)uVar2)))))));
            puVar8 = puVar8 + -4;
          } while (uVar10 != 0);
          if (uVar1 == uVar6) goto LAB_012304a0;
        }
      }
      do {
        lVar5 = lVar3 * 8;
        lVar3 = lVar3 + -1;
        *(ulong *)(local_488 + lVar5 + -8) =
             *(ulong *)(local_488 + lVar5 + -8) ^ *(ulong *)(lVar4 + -8 + lVar5);
      } while ((int)lVar3 != 0);
    }
LAB_012304a0:
    if (((int)param_2[1] != local_480) || (local_480 == 0)) goto LAB_01230594;
  }
  else {
    if ((int)param_4[1] == 0x80) goto LAB_012303e4;
    if ((int)param_2[1] != 0x80) goto LAB_01230594;
  }
  lVar4 = *param_2;
  lVar3 = (long)local_480;
  if (2 < local_480 - 1U) {
    lVar7 = lVar3 * 8;
    lVar5 = (~(ulong)(local_480 - 1) + lVar3) * 8;
    if ((local_488 + lVar7 <= (undefined1 *)(lVar4 + lVar5)) ||
       ((undefined1 *)(lVar4 + lVar7) <= local_488 + lVar5)) {
      uVar1 = (ulong)(local_480 - 1U) + 1;
      uVar6 = uVar1 & 0x1fffffffc;
      puVar8 = (undefined8 *)(lVar4 + lVar7 + -0x10);
      lVar3 = lVar3 - uVar6;
      puVar9 = (undefined8 *)(local_488 + lVar7 + -0x10);
      uVar10 = uVar6;
      do {
        uVar13 = puVar9[-1];
        uVar12 = puVar9[-2];
        uVar11 = puVar9[1];
        uVar2 = *puVar9;
        uVar10 = uVar10 - 4;
        puVar9 = puVar9 + -4;
        uVar17 = puVar8[-1];
        uVar16 = puVar8[-2];
        uVar15 = puVar8[1];
        uVar14 = *puVar8;
        puVar8[-1] = CONCAT17((byte)((ulong)uVar17 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                              CONCAT16((byte)((ulong)uVar17 >> 0x30) ^ (byte)((ulong)uVar13 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar17 >> 0x28) ^
                                                 (byte)((ulong)uVar13 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar17 >> 0x20) ^
                                                          (byte)((ulong)uVar13 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar17 >> 0x18) ^
                                                                   (byte)((ulong)uVar13 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar17 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar13 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar17 >> 8) ^ (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar17 ^ (byte)uVar13)))))));
        puVar8[-2] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                              CONCAT16((byte)((ulong)uVar16 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                 (byte)((ulong)uVar12 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                          (byte)((ulong)uVar12 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar16 >> 0x18) ^
                                                                   (byte)((ulong)uVar12 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar16 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar12 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar16 >> 8) ^ (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar12)))))));
        puVar8[1] = CONCAT17((byte)((ulong)uVar15 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                             CONCAT16((byte)((ulong)uVar15 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar15 >> 0x28) ^
                                               (byte)((ulong)uVar11 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar15 >> 0x20) ^
                                                        (byte)((ulong)uVar11 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar15 >> 0x18) ^
                                                                 (byte)((ulong)uVar11 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar15 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar11 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar15 >> 8) ^ (byte)((ulong)uVar11 >> 8),
                                                  (byte)uVar15 ^ (byte)uVar11)))))));
        *puVar8 = CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                           CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                             (byte)((ulong)uVar2 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar14 >> 0x20) ^
                                                      (byte)((ulong)uVar2 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar14 >> 0x18) ^
                                                               (byte)((ulong)uVar2 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar14 >> 0x10
                                                                              ) ^ (byte)((ulong)
                                                  uVar2 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar14 >> 8) ^
                                                           (byte)((ulong)uVar2 >> 8),
                                                           (byte)uVar14 ^ (byte)uVar2)))))));
        puVar8 = puVar8 + -4;
      } while (uVar10 != 0);
      if (uVar1 == uVar6) goto LAB_01230594;
    }
  }
  do {
    lVar5 = lVar3 * 8;
    lVar3 = lVar3 + -1;
    *(ulong *)(lVar4 + -8 + lVar5) =
         *(ulong *)(lVar4 + -8 + lVar5) ^ *(ulong *)(local_488 + lVar5 + -8);
  } while ((int)lVar3 != 0);
LAB_01230594:
  local_e48 = param_2 + 1;
  local_490 = 2;
  local_4a0 = 2;
  local_4b0 = 2;
  local_4c0 = 2;
  local_4d0 = 2;
  local_4e0 = 2;
  local_4f0 = 2;
  local_500 = 2;
  local_508 = auStack_408;
  local_4f8 = auStack_418;
  local_4e8 = auStack_428;
  local_4d8 = auStack_438;
  local_4c8 = auStack_448;
  local_4b8 = auStack_458;
  local_4a8 = auStack_468;
  local_498 = auStack_478;
  uVar2 = FUN_01230fc0(param_1,&local_498,&local_4a8,&local_4b8,&local_4c8,&local_4d8,&local_4e8,
                       &local_4f8,&local_508);
  local_510 = 2;
  local_520 = 2;
  local_530 = 2;
  local_540 = 2;
  local_550 = 2;
  local_560 = 2;
  local_570 = 2;
  local_580 = 2;
  local_588 = auStack_388;
  local_578 = auStack_398;
  local_568 = auStack_3a8;
  local_558 = auStack_3b8;
  local_548 = auStack_3c8;
  local_538 = auStack_3d8;
  local_528 = auStack_3e8;
  local_518 = auStack_3f8;
  uVar2 = FUN_01230fc0(uVar2,&local_518,&local_528,&local_538,&local_548,&local_558,&local_568,
                       &local_578,&local_588);
  local_590 = 2;
  local_5a0 = 2;
  local_5b0 = 2;
  local_5c0 = 2;
  local_5d0 = 2;
  local_5e0 = 2;
  local_5f0 = 2;
  local_600 = 2;
  local_608 = auStack_308;
  local_5f8 = auStack_318;
  local_5e8 = auStack_328;
  local_5d8 = auStack_338;
  local_5c8 = auStack_348;
  local_5b8 = auStack_358;
  local_5a8 = auStack_368;
  local_598 = auStack_378;
  uVar2 = FUN_01230fc0(uVar2,&local_598,&local_5a8,&local_5b8,&local_5c8,&local_5d8,&local_5e8,
                       &local_5f8,&local_608);
  local_610 = 2;
  local_620 = 2;
  local_630 = 2;
  local_640 = 2;
  local_650 = 2;
  local_660 = 2;
  local_670 = 2;
  local_680 = 2;
  local_688 = auStack_288;
  local_678 = auStack_298;
  local_668 = auStack_2a8;
  local_658 = auStack_2b8;
  local_648 = auStack_2c8;
  local_638 = auStack_2d8;
  local_628 = auStack_2e8;
  local_618 = auStack_2f8;
  uVar2 = FUN_01230fc0(uVar2,&local_618,&local_628,&local_638,&local_648,&local_658,&local_668,
                       &local_678,&local_688);
  local_690 = 2;
  local_6a0 = 2;
  local_6b0 = 2;
  local_6c0 = 2;
  local_6d0 = 2;
  local_6e0 = 2;
  local_6f0 = 2;
  local_700 = 2;
  local_708 = auStack_208;
  local_6f8 = auStack_218;
  local_6e8 = auStack_228;
  local_6d8 = auStack_238;
  local_6c8 = auStack_248;
  local_6b8 = auStack_258;
  local_6a8 = auStack_268;
  local_698 = auStack_278;
  uVar2 = FUN_01230fc0(uVar2,&local_698,&local_6a8,&local_6b8,&local_6c8,&local_6d8,&local_6e8,
                       &local_6f8,&local_708);
  local_710 = 2;
  local_720 = 2;
  local_730 = 2;
  local_740 = 2;
  local_750 = 2;
  local_760 = 2;
  local_770 = 2;
  local_780 = 2;
  local_788 = auStack_188;
  local_778 = auStack_198;
  local_768 = auStack_1a8;
  local_758 = auStack_1b8;
  local_748 = auStack_1c8;
  local_738 = auStack_1d8;
  local_728 = auStack_1e8;
  local_718 = auStack_1f8;
  uVar2 = FUN_01230fc0(uVar2,&local_718,&local_728,&local_738,&local_748,&local_758,&local_768,
                       &local_778,&local_788);
  local_790 = 2;
  local_7a0 = 2;
  local_7b0 = 2;
  local_7c0 = 2;
  local_7d0 = 2;
  local_7e0 = 2;
  local_7f0 = 2;
  local_800 = 2;
  local_808 = auStack_108;
  local_7f8 = auStack_118;
  local_7e8 = auStack_128;
  local_7d8 = auStack_138;
  local_7c8 = auStack_148;
  local_7b8 = auStack_158;
  local_7a8 = auStack_168;
  local_798 = auStack_178;
  uVar2 = FUN_01230fc0(uVar2,&local_798,&local_7a8,&local_7b8,&local_7c8,&local_7d8,&local_7e8,
                       &local_7f8,&local_808);
  local_810 = 2;
  local_820 = 2;
  local_830 = 2;
  local_840 = 2;
  local_850 = 2;
  local_860 = 2;
  local_870 = 2;
  local_880 = 2;
  local_888 = auStack_88;
  local_878 = local_98;
  local_868 = auStack_a8;
  local_858 = auStack_b8;
  local_848 = auStack_c8;
  local_838 = auStack_d8;
  local_828 = auStack_e8;
  local_818 = auStack_f8;
  uVar2 = FUN_01230fc0(uVar2,&local_818,&local_828,&local_838,&local_848,&local_858,&local_868,
                       &local_878,&local_888);
  local_890 = 2;
  local_8a0 = 2;
  local_8b0 = 2;
  local_8c0 = 2;
  local_8d0 = 2;
  local_8e0 = 2;
  local_8f0 = 2;
  local_900 = 2;
  local_908 = auStack_f8;
  local_8f8 = auStack_178;
  local_8e8 = auStack_1f8;
  local_8d8 = auStack_278;
  local_8c8 = auStack_2f8;
  local_8b8 = auStack_378;
  local_8a8 = auStack_3f8;
  local_898 = auStack_478;
  uVar2 = FUN_01230fc0(uVar2,&local_898,&local_8a8,&local_8b8,&local_8c8,&local_8d8,&local_8e8,
                       &local_8f8,&local_908);
  local_910 = 2;
  local_920 = 2;
  local_930 = 2;
  local_940 = 2;
  local_950 = 2;
  local_960 = 2;
  local_970 = 2;
  local_980 = 2;
  local_988 = auStack_e8;
  local_978 = auStack_168;
  local_968 = auStack_1e8;
  local_958 = auStack_268;
  local_948 = auStack_2e8;
  local_938 = auStack_368;
  local_928 = auStack_3e8;
  local_918 = auStack_468;
  uVar2 = FUN_01230fc0(uVar2,&local_918,&local_928,&local_938,&local_948,&local_958,&local_968,
                       &local_978,&local_988);
  local_990 = 2;
  local_9a0 = 2;
  local_9b0 = 2;
  local_9c0 = 2;
  local_9d0 = 2;
  local_9e0 = 2;
  local_9f0 = 2;
  local_a00 = 2;
  local_a08 = auStack_d8;
  local_9f8 = auStack_158;
  local_9e8 = auStack_1d8;
  local_9d8 = auStack_258;
  local_9c8 = auStack_2d8;
  local_9b8 = auStack_358;
  local_9a8 = auStack_3d8;
  local_998 = auStack_458;
  uVar2 = FUN_01230fc0(uVar2,&local_998,&local_9a8,&local_9b8,&local_9c8,&local_9d8,&local_9e8,
                       &local_9f8,&local_a08);
  local_a10 = 2;
  local_a20 = 2;
  local_a30 = 2;
  local_a40 = 2;
  local_a50 = 2;
  local_a60 = 2;
  local_a70 = 2;
  local_a80 = 2;
  local_a88 = auStack_c8;
  local_a78 = auStack_148;
  local_a68 = auStack_1c8;
  local_a58 = auStack_248;
  local_a48 = auStack_2c8;
  local_a38 = auStack_348;
  local_a28 = auStack_3c8;
  local_a18 = auStack_448;
  uVar2 = FUN_01230fc0(uVar2,&local_a18,&local_a28,&local_a38,&local_a48,&local_a58,&local_a68,
                       &local_a78,&local_a88);
  local_a90 = 2;
  local_aa0 = 2;
  local_ab0 = 2;
  local_ac0 = 2;
  local_ad0 = 2;
  local_ae0 = 2;
  local_af0 = 2;
  local_b00 = 2;
  local_b08 = auStack_b8;
  local_af8 = auStack_138;
  local_ae8 = auStack_1b8;
  local_ad8 = auStack_238;
  local_ac8 = auStack_2b8;
  local_ab8 = auStack_338;
  local_aa8 = auStack_3b8;
  local_a98 = auStack_438;
  uVar2 = FUN_01230fc0(uVar2,&local_a98,&local_aa8,&local_ab8,&local_ac8,&local_ad8,&local_ae8,
                       &local_af8,&local_b08);
  local_b10 = 2;
  local_b20 = 2;
  local_b30 = 2;
  local_b40 = 2;
  local_b50 = 2;
  local_b60 = 2;
  local_b70 = 2;
  local_b80 = 2;
  local_b88 = auStack_a8;
  local_b78 = auStack_128;
  local_b68 = auStack_1a8;
  local_b58 = auStack_228;
  local_b48 = auStack_2a8;
  local_b38 = auStack_328;
  local_b28 = auStack_3a8;
  local_b18 = auStack_428;
  uVar2 = FUN_01230fc0(uVar2,&local_b18,&local_b28,&local_b38,&local_b48,&local_b58,&local_b68,
                       &local_b78,&local_b88);
  local_b90 = 2;
  local_ba0 = 2;
  local_bb0 = 2;
  local_bc0 = 2;
  local_bd0 = 2;
  local_be0 = 2;
  local_bf0 = 2;
  local_c00 = 2;
  local_c08 = local_98;
  local_bf8 = auStack_118;
  local_be8 = auStack_198;
  local_bd8 = auStack_218;
  local_bc8 = auStack_298;
  local_bb8 = auStack_318;
  local_ba8 = auStack_398;
  local_b98 = auStack_418;
  uVar2 = FUN_01230fc0(uVar2,&local_b98,&local_ba8,&local_bb8,&local_bc8,&local_bd8,&local_be8,
                       &local_bf8,&local_c08);
  local_c10 = 2;
  local_c20 = 2;
  local_c30 = 2;
  local_c40 = 2;
  local_c50 = 2;
  local_c60 = 2;
  local_c70 = 2;
  local_c80 = 2;
  local_c88 = auStack_88;
  local_c78 = auStack_108;
  local_c68 = auStack_188;
  local_c58 = auStack_208;
  local_c48 = auStack_288;
  local_c38 = auStack_308;
  local_c28 = auStack_388;
  local_c18 = auStack_408;
  FUN_01230fc0(uVar2,&local_c18,&local_c28,&local_c38,&local_c48,&local_c58,&local_c68,&local_c78,
               &local_c88);
  lVar3 = (long)local_480;
  if (((int)*local_e48 == local_480) && (local_480 != 0)) {
    lVar4 = *param_2;
    if (2 < local_480 - 1U) {
      lVar7 = lVar3 * 8;
      lVar5 = (~(ulong)(local_480 - 1) + lVar3) * 8;
      if ((local_488 + lVar7 <= (undefined1 *)(lVar4 + lVar5)) ||
         ((undefined1 *)(lVar4 + lVar7) <= local_488 + lVar5)) {
        uVar1 = (ulong)(local_480 - 1U) + 1;
        uVar6 = uVar1 & 0x1fffffffc;
        puVar8 = (undefined8 *)(lVar4 + lVar7 + -0x10);
        lVar3 = lVar3 - uVar6;
        puVar9 = (undefined8 *)(local_488 + lVar7 + -0x10);
        uVar10 = uVar6;
        do {
          uVar13 = puVar9[-1];
          uVar12 = puVar9[-2];
          uVar11 = puVar9[1];
          uVar2 = *puVar9;
          uVar10 = uVar10 - 4;
          puVar9 = puVar9 + -4;
          uVar17 = puVar8[-1];
          uVar16 = puVar8[-2];
          uVar15 = puVar8[1];
          uVar14 = *puVar8;
          puVar8[-1] = CONCAT17((byte)((ulong)uVar17 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                                CONCAT16((byte)((ulong)uVar17 >> 0x30) ^
                                         (byte)((ulong)uVar13 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar17 >> 0x28) ^
                                                  (byte)((ulong)uVar13 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar17 >> 0x20) ^
                                                           (byte)((ulong)uVar13 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar17 >> 0x18) ^
                                                                    (byte)((ulong)uVar13 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar17 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar13 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar17 >> 8) ^ (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar17 ^ (byte)uVar13)))))));
          puVar8[-2] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                                CONCAT16((byte)((ulong)uVar16 >> 0x30) ^
                                         (byte)((ulong)uVar12 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                  (byte)((ulong)uVar12 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                           (byte)((ulong)uVar12 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar16 >> 0x18) ^
                                                                    (byte)((ulong)uVar12 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar16 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar12 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar16 >> 8) ^ (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar12)))))));
          puVar8[1] = CONCAT17((byte)((ulong)uVar15 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                               CONCAT16((byte)((ulong)uVar15 >> 0x30) ^
                                        (byte)((ulong)uVar11 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar15 >> 0x28) ^
                                                 (byte)((ulong)uVar11 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar15 >> 0x20) ^
                                                          (byte)((ulong)uVar11 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar15 >> 0x18) ^
                                                                   (byte)((ulong)uVar11 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar15 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar11 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar15 >> 8) ^ (byte)((ulong)uVar11 >> 8),
                                                  (byte)uVar15 ^ (byte)uVar11)))))));
          *puVar8 = CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                             CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                               (byte)((ulong)uVar2 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar14 >> 0x20) ^
                                                        (byte)((ulong)uVar2 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar14 >> 0x18) ^
                                                                 (byte)((ulong)uVar2 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar14 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar2 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar14 >> 8) ^ (byte)((ulong)uVar2 >> 8),
                                                  (byte)uVar14 ^ (byte)uVar2)))))));
          puVar8 = puVar8 + -4;
        } while (uVar10 != 0);
        if (uVar1 == uVar6) {
          return;
        }
      }
    }
    do {
      lVar5 = lVar3 * 8;
      lVar3 = lVar3 + -1;
      *(ulong *)(lVar4 + -8 + lVar5) =
           *(ulong *)(lVar4 + -8 + lVar5) ^ *(ulong *)(local_488 + lVar5 + -8);
    } while ((int)lVar3 != 0);
  }
  return;
}

