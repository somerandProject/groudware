// rea decompile_all
// name: FUN_012314fc
// address: 0x12314fc
// body: available
// range: 0x12314fc-0x123296f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012314fc(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  ulong uVar58;
  uint uVar59;
  undefined8 uVar60;
  int iVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  long lVar65;
  long lVar66;
  ulong uVar67;
  long lVar68;
  undefined8 *puVar69;
  long lVar70;
  undefined8 *puVar71;
  ulong uVar72;
  long lVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  long lVar82;
  long lVar83;
  long lVar84;
  long local_1488;
  undefined4 local_1480;
  long local_1478;
  undefined4 local_1470;
  long local_1468;
  undefined4 local_1460;
  long local_1458;
  undefined4 local_1450;
  long local_1448;
  undefined4 local_1440;
  long local_1438;
  undefined4 local_1430;
  long local_1428;
  undefined4 local_1420;
  long local_1418;
  undefined4 local_1410;
  long local_1408;
  undefined4 local_1400;
  long local_13f8;
  undefined4 local_13f0;
  long local_13e8;
  undefined4 local_13e0;
  long local_13d8;
  undefined4 local_13d0;
  long local_13c8;
  undefined4 local_13c0;
  long local_13b8;
  undefined4 local_13b0;
  long local_13a8;
  undefined4 local_13a0;
  long local_1398;
  undefined4 local_1390;
  long local_1388;
  undefined4 local_1380;
  long local_1378;
  undefined4 local_1370;
  long local_1368;
  undefined4 local_1360;
  long local_1358;
  undefined4 local_1350;
  long local_1348;
  undefined4 local_1340;
  long local_1338;
  undefined4 local_1330;
  long local_1328;
  undefined4 local_1320;
  long local_1318;
  undefined4 local_1310;
  long local_1308;
  undefined4 local_1300;
  long local_12f8;
  undefined4 local_12f0;
  long local_12e8;
  undefined4 local_12e0;
  long local_12d8;
  undefined4 local_12d0;
  long local_12c8;
  undefined4 local_12c0;
  long local_12b8;
  undefined4 local_12b0;
  long local_12a8;
  undefined4 local_12a0;
  long local_1298;
  undefined4 local_1290;
  long local_1288;
  undefined4 local_1280;
  long local_1278;
  undefined4 local_1270;
  long local_1268;
  undefined4 local_1260;
  long local_1258;
  undefined4 local_1250;
  long local_1248;
  undefined4 local_1240;
  long local_1238;
  undefined4 local_1230;
  long local_1228;
  undefined4 local_1220;
  long local_1218;
  undefined4 local_1210;
  long local_1208;
  undefined4 local_1200;
  long local_11f8;
  undefined4 local_11f0;
  long local_11e8;
  undefined4 local_11e0;
  long local_11d8;
  undefined4 local_11d0;
  long local_11c8;
  undefined4 local_11c0;
  long local_11b8;
  undefined4 local_11b0;
  long local_11a8;
  undefined4 local_11a0;
  long local_1198;
  undefined4 local_1190;
  long local_1188;
  undefined4 local_1180;
  long local_1178;
  undefined4 local_1170;
  long local_1168;
  undefined4 local_1160;
  long local_1158;
  undefined4 local_1150;
  long local_1148;
  undefined4 local_1140;
  long local_1138;
  undefined4 local_1130;
  long local_1128;
  undefined4 local_1120;
  long local_1118;
  undefined4 local_1110;
  long local_1108;
  undefined4 local_1100;
  long local_10f8;
  undefined4 local_10f0;
  long local_10e8;
  undefined4 local_10e0;
  long local_10d8;
  undefined4 local_10d0;
  long local_10c8;
  undefined4 local_10c0;
  long local_10b8;
  undefined4 local_10b0;
  long local_10a8;
  undefined4 local_10a0;
  long local_1098;
  undefined4 local_1090;
  long local_1088;
  undefined4 local_1080;
  long local_1078;
  undefined4 local_1070;
  long local_1068;
  undefined4 local_1060;
  long local_1058;
  undefined4 local_1050;
  long local_1048;
  undefined4 local_1040;
  long local_1038;
  undefined4 local_1030;
  long local_1028;
  undefined4 local_1020;
  long local_1018;
  undefined4 local_1010;
  long local_1008;
  undefined4 local_1000;
  long local_ff8;
  undefined4 local_ff0;
  long local_fe8;
  undefined4 local_fe0;
  long local_fd8;
  undefined4 local_fd0;
  long local_fc8;
  undefined4 local_fc0;
  long local_fb8;
  undefined4 local_fb0;
  long local_fa8;
  undefined4 local_fa0;
  long local_f98;
  undefined4 local_f90;
  long local_f88;
  undefined4 local_f80;
  long local_f78;
  undefined4 local_f70;
  long local_f68;
  undefined4 local_f60;
  long local_f58;
  undefined4 local_f50;
  long local_f48;
  undefined4 local_f40;
  long local_f38;
  undefined4 local_f30;
  long local_f28;
  undefined4 local_f20;
  long local_f18;
  undefined4 local_f10;
  long local_f08;
  undefined4 local_f00;
  long local_ef8;
  undefined4 local_ef0;
  long local_ee8;
  undefined4 local_ee0;
  long local_ed8;
  undefined4 local_ed0;
  long local_ec8;
  undefined4 local_ec0;
  long local_eb8;
  undefined4 local_eb0;
  long local_ea8;
  undefined4 local_ea0;
  long local_e98;
  undefined4 local_e90;
  long local_e88;
  undefined4 local_e80;
  long local_e78;
  undefined4 local_e70;
  long local_e68;
  undefined4 local_e60;
  long local_e58;
  undefined4 local_e50;
  long local_e48;
  undefined4 local_e40;
  long local_e38;
  undefined4 local_e30;
  long local_e28;
  undefined4 local_e20;
  long local_e18;
  undefined4 local_e10;
  long local_e08;
  undefined4 local_e00;
  long local_df8;
  undefined4 local_df0;
  long local_de8;
  undefined4 local_de0;
  long local_dd8;
  undefined4 local_dd0;
  long local_dc8;
  undefined4 local_dc0;
  long local_db8;
  undefined4 local_db0;
  long local_da8;
  undefined4 local_da0;
  long local_d98;
  undefined4 local_d90;
  long local_d88;
  undefined4 local_d80;
  long local_d78;
  undefined4 local_d70;
  long local_d68;
  undefined4 local_d60;
  long local_d58;
  undefined4 local_d50;
  long local_d48;
  undefined4 local_d40;
  long local_d38;
  undefined4 local_d30;
  long local_d28;
  undefined4 local_d20;
  long local_d18;
  undefined4 local_d10;
  long local_d08;
  undefined4 local_d00;
  long local_cf8;
  undefined4 local_cf0;
  long local_ce8;
  undefined4 local_ce0;
  long local_cd8;
  undefined4 local_cd0;
  long local_cc8;
  undefined4 local_cc0;
  long local_cb8;
  undefined4 local_cb0;
  long local_ca8;
  undefined4 local_ca0;
  long local_c98;
  undefined4 local_c90;
  long local_c88;
  undefined4 local_c80;
  long local_c78;
  undefined4 local_c70;
  long local_c68;
  undefined4 local_c60;
  long local_c58;
  undefined4 local_c50;
  long local_c48;
  undefined4 local_c40;
  long local_c38;
  undefined4 local_c30;
  long local_c28;
  undefined4 local_c20;
  long local_c18;
  undefined4 local_c10;
  long local_c08;
  undefined4 local_c00;
  long local_bf8;
  undefined4 local_bf0;
  long local_be8;
  undefined4 local_be0;
  long local_bd8;
  undefined4 local_bd0;
  long local_bc8;
  undefined4 local_bc0;
  long local_bb8;
  undefined4 local_bb0;
  long local_ba8;
  undefined4 local_ba0;
  long local_b98;
  undefined4 local_b90;
  long local_b88;
  undefined4 local_b80;
  long local_b78;
  undefined4 local_b70;
  long local_b68;
  undefined4 local_b60;
  long local_b58;
  undefined4 local_b50;
  long local_b48;
  undefined4 local_b40;
  long local_b38;
  undefined4 local_b30;
  long local_b28;
  undefined4 local_b20;
  long local_b18;
  undefined4 local_b10;
  long local_b08;
  undefined4 local_b00;
  long local_af8;
  undefined4 local_af0;
  long local_ae8;
  undefined4 local_ae0;
  long local_ad8;
  undefined4 local_ad0;
  long local_ac8;
  undefined4 local_ac0;
  long local_ab8;
  undefined4 local_ab0;
  long local_aa8;
  undefined4 local_aa0;
  long local_a98;
  undefined4 local_a90;
  long local_a88;
  undefined4 local_a80;
  long local_a78;
  undefined4 local_a70;
  long local_a68;
  undefined4 local_a60;
  long local_a58;
  undefined4 local_a50;
  long local_a48;
  undefined4 local_a40;
  long local_a38;
  undefined4 local_a30;
  long local_a28;
  undefined4 local_a20;
  long local_a18;
  undefined4 local_a10;
  long local_a08;
  undefined4 local_a00;
  long local_9f8;
  undefined4 local_9f0;
  long local_9e8;
  undefined4 local_9e0;
  long local_9d8;
  undefined4 local_9d0;
  long local_9c8;
  undefined4 local_9c0;
  long local_9b8;
  undefined4 local_9b0;
  long local_9a8;
  undefined4 local_9a0;
  long local_998;
  undefined4 local_990;
  long local_988;
  undefined4 local_980;
  long local_978;
  undefined4 local_970;
  long local_968;
  undefined4 local_960;
  long local_958;
  undefined4 local_950;
  long local_948;
  undefined4 local_940;
  long local_938;
  undefined4 local_930;
  long local_928;
  undefined4 local_920;
  long local_918;
  undefined4 local_910;
  long local_908;
  undefined4 local_900;
  long local_8f8;
  undefined4 local_8f0;
  long local_8e8;
  undefined4 local_8e0;
  long local_8d8;
  undefined4 local_8d0;
  long local_8c8;
  undefined4 local_8c0;
  long local_8b8;
  undefined4 local_8b0;
  long local_8a8;
  undefined4 local_8a0;
  long local_898;
  undefined4 local_890;
  long local_888;
  undefined4 local_880;
  long local_878;
  undefined4 local_870;
  long local_868;
  undefined4 local_860;
  long local_858;
  undefined4 local_850;
  long local_848;
  undefined4 local_840;
  long local_838;
  undefined4 local_830;
  long local_828;
  undefined4 local_820;
  long local_818;
  undefined4 local_810;
  long local_808;
  undefined4 local_800;
  long local_7f8;
  undefined4 local_7f0;
  long local_7e8;
  undefined4 local_7e0;
  long local_7d8;
  undefined4 local_7d0;
  long local_7c8;
  undefined4 local_7c0;
  long local_7b8;
  undefined4 local_7b0;
  long local_7a8;
  undefined4 local_7a0;
  long local_798;
  undefined4 local_790;
  long local_788;
  undefined4 local_780;
  long local_778;
  undefined4 local_770;
  long local_768;
  undefined4 local_760;
  long local_758;
  undefined4 local_750;
  long local_748;
  undefined4 local_740;
  long local_738;
  undefined4 local_730;
  long local_728;
  undefined4 local_720;
  long local_718;
  undefined4 local_710;
  long local_708;
  undefined4 local_700;
  long local_6f8;
  undefined4 local_6f0;
  long local_6e8;
  undefined4 local_6e0;
  long local_6d8;
  undefined4 local_6d0;
  long local_6c8;
  undefined4 local_6c0;
  long local_6b8;
  undefined4 local_6b0;
  long local_6a8;
  undefined4 local_6a0;
  long local_698;
  undefined4 local_690;
  long local_688;
  undefined4 local_680;
  long local_678;
  undefined4 local_670;
  long local_668;
  undefined4 local_660;
  long local_658;
  undefined4 local_650;
  long local_648;
  undefined4 local_640;
  long local_638;
  undefined4 local_630;
  long local_628;
  undefined4 local_620;
  long local_618;
  undefined4 local_610;
  long local_608;
  undefined4 local_600;
  long local_5f8;
  undefined4 local_5f0;
  long local_5e8;
  undefined4 local_5e0;
  long local_5d8;
  undefined4 local_5d0;
  long local_5c8;
  undefined4 local_5c0;
  long local_5b8;
  undefined4 local_5b0;
  long local_5a8;
  undefined4 local_5a0;
  long local_598;
  undefined4 local_590;
  long local_588;
  undefined4 local_580;
  long local_578;
  undefined4 local_570;
  long local_568;
  undefined4 local_560;
  long local_558;
  undefined4 local_550;
  long local_548;
  undefined4 local_540;
  long local_538;
  undefined4 local_530;
  long local_528;
  undefined4 local_520;
  long local_518;
  undefined4 local_510;
  long local_508;
  undefined4 local_500;
  long local_4f8;
  undefined4 local_4f0;
  long local_4e8;
  undefined4 local_4e0;
  long local_4d8;
  undefined4 local_4d0;
  long local_4c8;
  undefined4 local_4c0;
  long local_4b8;
  undefined4 local_4b0;
  long local_4a8;
  undefined4 local_4a0;
  long local_498;
  undefined4 local_490;
  undefined1 *local_488;
  int local_480;
  undefined1 auStack_478 [1024];
  long local_78;
  int local_70;
  
  local_488 = auStack_478;
  lVar73 = *param_2;
  local_480 = 0x80;
  if ((int)param_2[1] == 0x80) {
    local_70 = 0x80;
    local_78 = lVar73;
    param_1 = FUN_006b2168(&local_488,&local_78);
  }
  lVar63 = lVar73 + 0x10;
  lVar65 = lVar73 + 0x20;
  lVar68 = lVar73 + 0x30;
  lVar1 = lVar73 + 0x40;
  lVar2 = lVar73 + 0x50;
  lVar3 = lVar73 + 0x60;
  lVar4 = lVar73 + 0x70;
  local_490 = 2;
  local_4a0 = 2;
  local_4b0 = 2;
  local_4c0 = 2;
  local_4d0 = 2;
  local_4e0 = 2;
  local_4f0 = 2;
  local_500 = 2;
  local_508 = lVar4;
  local_4f8 = lVar3;
  local_4e8 = lVar2;
  local_4d8 = lVar1;
  local_4c8 = lVar68;
  local_4b8 = lVar65;
  local_4a8 = lVar63;
  local_498 = lVar73;
  uVar60 = FUN_01230fc0(param_1,&local_498,&local_4a8,&local_4b8,&local_4c8,&local_4d8,&local_4e8,
                        &local_4f8,&local_508);
  lVar5 = lVar73 + 0x80;
  lVar6 = lVar73 + 0xa0;
  lVar7 = lVar73 + 0xb0;
  lVar8 = lVar73 + 0xc0;
  lVar9 = lVar73 + 0xd0;
  lVar10 = lVar73 + 0x90;
  lVar11 = lVar73 + 0xe0;
  lVar12 = lVar73 + 0xf0;
  local_510 = 2;
  local_520 = 2;
  local_530 = 2;
  local_540 = 2;
  local_550 = 2;
  local_560 = 2;
  local_570 = 2;
  local_580 = 2;
  local_588 = lVar12;
  local_578 = lVar11;
  local_568 = lVar9;
  local_558 = lVar8;
  local_548 = lVar7;
  local_538 = lVar6;
  local_528 = lVar10;
  local_518 = lVar5;
  uVar60 = FUN_01230fc0(uVar60,&local_518,&local_528,&local_538,&local_548,&local_558,&local_568,
                        &local_578,&local_588);
  lVar13 = lVar73 + 0x100;
  lVar14 = lVar73 + 0x120;
  lVar15 = lVar73 + 0x130;
  lVar16 = lVar73 + 0x140;
  lVar17 = lVar73 + 0x150;
  lVar18 = lVar73 + 0x110;
  lVar19 = lVar73 + 0x160;
  lVar20 = lVar73 + 0x170;
  local_590 = 2;
  local_5a0 = 2;
  local_5b0 = 2;
  local_5c0 = 2;
  local_5d0 = 2;
  local_5e0 = 2;
  local_5f0 = 2;
  local_600 = 2;
  local_608 = lVar20;
  local_5f8 = lVar19;
  local_5e8 = lVar17;
  local_5d8 = lVar16;
  local_5c8 = lVar15;
  local_5b8 = lVar14;
  local_5a8 = lVar18;
  local_598 = lVar13;
  uVar60 = FUN_01230fc0(uVar60,&local_598,&local_5a8,&local_5b8,&local_5c8,&local_5d8,&local_5e8,
                        &local_5f8,&local_608);
  lVar21 = lVar73 + 0x180;
  lVar22 = lVar73 + 0x1a0;
  lVar23 = lVar73 + 0x1b0;
  lVar24 = lVar73 + 0x1c0;
  lVar25 = lVar73 + 0x1d0;
  lVar26 = lVar73 + 400;
  lVar27 = lVar73 + 0x1e0;
  lVar28 = lVar73 + 0x1f0;
  local_610 = 2;
  local_620 = 2;
  local_630 = 2;
  local_640 = 2;
  local_650 = 2;
  local_660 = 2;
  local_670 = 2;
  local_680 = 2;
  local_688 = lVar28;
  local_678 = lVar27;
  local_668 = lVar25;
  local_658 = lVar24;
  local_648 = lVar23;
  local_638 = lVar22;
  local_628 = lVar26;
  local_618 = lVar21;
  uVar60 = FUN_01230fc0(uVar60,&local_618,&local_628,&local_638,&local_648,&local_658,&local_668,
                        &local_678,&local_688);
  lVar29 = lVar73 + 0x200;
  lVar30 = lVar73 + 0x220;
  lVar31 = lVar73 + 0x210;
  lVar32 = lVar73 + 0x230;
  lVar33 = lVar73 + 0x240;
  lVar34 = lVar73 + 0x250;
  lVar35 = lVar73 + 0x260;
  lVar36 = lVar73 + 0x270;
  local_690 = 2;
  local_6a0 = 2;
  local_6b0 = 2;
  local_6c0 = 2;
  local_6d0 = 2;
  local_6e0 = 2;
  local_6f0 = 2;
  local_700 = 2;
  local_708 = lVar36;
  local_6f8 = lVar35;
  local_6e8 = lVar34;
  local_6d8 = lVar33;
  local_6c8 = lVar32;
  local_6b8 = lVar30;
  local_6a8 = lVar31;
  local_698 = lVar29;
  uVar60 = FUN_01230fc0(uVar60,&local_698,&local_6a8,&local_6b8,&local_6c8,&local_6d8,&local_6e8,
                        &local_6f8,&local_708);
  lVar37 = lVar73 + 0x2b0;
  lVar38 = lVar73 + 0x2a0;
  lVar39 = lVar73 + 0x280;
  lVar40 = lVar73 + 0x290;
  lVar41 = lVar73 + 0x2d0;
  lVar42 = lVar73 + 0x2c0;
  lVar43 = lVar73 + 0x2f0;
  lVar44 = lVar73 + 0x2e0;
  local_710 = 2;
  local_720 = 2;
  local_730 = 2;
  local_740 = 2;
  local_750 = 2;
  local_760 = 2;
  local_770 = 2;
  local_780 = 2;
  local_788 = lVar43;
  local_778 = lVar44;
  local_768 = lVar41;
  local_758 = lVar42;
  local_748 = lVar37;
  local_738 = lVar38;
  local_728 = lVar40;
  local_718 = lVar39;
  uVar60 = FUN_01230fc0(uVar60,&local_718,&local_728,&local_738,&local_748,&local_758,&local_768,
                        &local_778,&local_788);
  lVar45 = lVar73 + 0x330;
  lVar46 = lVar73 + 0x340;
  lVar84 = lVar73 + 0x300;
  lVar47 = lVar73 + 0x310;
  lVar48 = lVar73 + 800;
  lVar49 = lVar73 + 0x350;
  lVar50 = lVar73 + 0x360;
  lVar51 = lVar73 + 0x370;
  local_790 = 2;
  local_7a0 = 2;
  local_7b0 = 2;
  local_7c0 = 2;
  local_7d0 = 2;
  local_7e0 = 2;
  local_7f0 = 2;
  local_800 = 2;
  local_808 = lVar51;
  local_7f8 = lVar50;
  local_7e8 = lVar49;
  local_7d8 = lVar46;
  local_7c8 = lVar45;
  local_7b8 = lVar48;
  local_7a8 = lVar47;
  local_798 = lVar84;
  uVar60 = FUN_01230fc0(uVar60,&local_798,&local_7a8,&local_7b8,&local_7c8,&local_7d8,&local_7e8,
                        &local_7f8,&local_808);
  lVar52 = lVar73 + 0x3d0;
  lVar53 = lVar73 + 0x3c0;
  lVar82 = lVar73 + 0x380;
  lVar83 = lVar73 + 0x390;
  lVar54 = lVar73 + 0x3a0;
  lVar55 = lVar73 + 0x3b0;
  lVar56 = lVar73 + 0x3f0;
  lVar57 = lVar73 + 0x3e0;
  local_810 = 2;
  local_820 = 2;
  local_830 = 2;
  local_840 = 2;
  local_850 = 2;
  local_860 = 2;
  local_870 = 2;
  local_880 = 2;
  local_888 = lVar56;
  local_878 = lVar57;
  local_868 = lVar52;
  local_858 = lVar53;
  local_848 = lVar55;
  local_838 = lVar54;
  local_828 = lVar83;
  local_818 = lVar82;
  uVar60 = FUN_01230fc0(uVar60,&local_818,&local_828,&local_838,&local_848,&local_858,&local_868,
                        &local_878,&local_888);
  local_890 = 2;
  local_8a0 = 2;
  local_8b0 = 2;
  local_8c0 = 2;
  local_8d0 = 2;
  local_8e0 = 2;
  local_8f0 = 2;
  local_900 = 2;
  local_908 = lVar82;
  local_8f8 = lVar84;
  local_8e8 = lVar39;
  local_8d8 = lVar29;
  local_8c8 = lVar21;
  local_8b8 = lVar13;
  local_8a8 = lVar5;
  local_898 = lVar73;
  uVar60 = FUN_01230fc0(uVar60,&local_898,&local_8a8,&local_8b8,&local_8c8,&local_8d8,&local_8e8,
                        &local_8f8,&local_908,lVar82);
  local_910 = 2;
  local_920 = 2;
  local_930 = 2;
  local_940 = 2;
  local_950 = 2;
  local_960 = 2;
  local_970 = 2;
  local_980 = 2;
  local_988 = lVar83;
  local_978 = lVar47;
  local_968 = lVar40;
  local_958 = lVar31;
  local_948 = lVar26;
  local_938 = lVar18;
  local_928 = lVar10;
  local_918 = lVar63;
  uVar60 = FUN_01230fc0(uVar60,&local_918,&local_928,&local_938,&local_948,&local_958,&local_968,
                        &local_978,&local_988,lVar82,lVar83,lVar84);
  local_990 = 2;
  local_9a0 = 2;
  local_9b0 = 2;
  local_9c0 = 2;
  local_9d0 = 2;
  local_9e0 = 2;
  local_9f0 = 2;
  local_a00 = 2;
  local_a08 = lVar54;
  local_9f8 = lVar48;
  local_9e8 = lVar38;
  local_9d8 = lVar30;
  local_9c8 = lVar22;
  local_9b8 = lVar14;
  local_9a8 = lVar6;
  local_998 = lVar65;
  uVar60 = FUN_01230fc0(uVar60,&local_998,&local_9a8,&local_9b8,&local_9c8,&local_9d8,&local_9e8,
                        &local_9f8,&local_a08);
  local_a10 = 2;
  local_a20 = 2;
  local_a30 = 2;
  local_a40 = 2;
  local_a50 = 2;
  local_a60 = 2;
  local_a70 = 2;
  local_a80 = 2;
  local_a88 = lVar55;
  local_a78 = lVar45;
  local_a68 = lVar37;
  local_a58 = lVar32;
  local_a48 = lVar23;
  local_a38 = lVar15;
  local_a28 = lVar7;
  local_a18 = lVar68;
  uVar60 = FUN_01230fc0(uVar60,&local_a18,&local_a28,&local_a38,&local_a48,&local_a58,&local_a68,
                        &local_a78,&local_a88);
  local_a90 = 2;
  local_aa0 = 2;
  local_ab0 = 2;
  local_ac0 = 2;
  local_ad0 = 2;
  local_ae0 = 2;
  local_af0 = 2;
  local_b00 = 2;
  local_b08 = lVar53;
  local_af8 = lVar46;
  local_ae8 = lVar42;
  local_ad8 = lVar33;
  local_ac8 = lVar24;
  local_ab8 = lVar16;
  local_aa8 = lVar8;
  local_a98 = lVar1;
  uVar60 = FUN_01230fc0(uVar60,&local_a98,&local_aa8,&local_ab8,&local_ac8,&local_ad8,&local_ae8,
                        &local_af8,&local_b08);
  local_b10 = 2;
  local_b20 = 2;
  local_b30 = 2;
  local_b40 = 2;
  local_b50 = 2;
  local_b60 = 2;
  local_b70 = 2;
  local_b80 = 2;
  local_b88 = lVar52;
  local_b78 = lVar49;
  local_b68 = lVar41;
  local_b58 = lVar34;
  local_b48 = lVar25;
  local_b38 = lVar17;
  local_b28 = lVar9;
  local_b18 = lVar2;
  uVar60 = FUN_01230fc0(uVar60,&local_b18,&local_b28,&local_b38,&local_b48,&local_b58,&local_b68,
                        &local_b78,&local_b88);
  local_b90 = 2;
  local_ba0 = 2;
  local_bb0 = 2;
  local_bc0 = 2;
  local_bd0 = 2;
  local_be0 = 2;
  local_bf0 = 2;
  local_c00 = 2;
  local_c08 = lVar57;
  local_bf8 = lVar50;
  local_be8 = lVar44;
  local_bd8 = lVar35;
  local_bc8 = lVar27;
  local_bb8 = lVar19;
  local_ba8 = lVar11;
  local_b98 = lVar3;
  uVar60 = FUN_01230fc0(uVar60,&local_b98,&local_ba8,&local_bb8,&local_bc8,&local_bd8,&local_be8,
                        &local_bf8,&local_c08);
  local_c10 = 2;
  local_c20 = 2;
  local_c30 = 2;
  local_c40 = 2;
  local_c50 = 2;
  local_c60 = 2;
  local_c70 = 2;
  local_c80 = 2;
  local_c88 = lVar56;
  local_c78 = lVar51;
  local_c68 = lVar43;
  local_c58 = lVar36;
  local_c48 = lVar28;
  local_c38 = lVar20;
  local_c28 = lVar12;
  local_c18 = lVar4;
  uVar60 = FUN_01230fc0(uVar60,&local_c18,&local_c28,&local_c38,&local_c48,&local_c58,&local_c68,
                        &local_c78,&local_c88);
  iVar61 = (int)param_2[1];
  if (iVar61 == local_480) {
    if (local_480 != 0) {
      lVar62 = (long)local_480;
      lVar64 = *param_2;
      uVar59 = local_480 - 1;
      if (uVar59 < 3) {
LAB_01231fe4:
        do {
          lVar66 = lVar62 * 8;
          lVar62 = lVar62 + -1;
          *(ulong *)(lVar64 + -8 + lVar66) =
               *(ulong *)(lVar64 + -8 + lVar66) ^ *(ulong *)(local_488 + lVar66 + -8);
        } while ((int)lVar62 != 0);
      }
      else {
        lVar70 = lVar62 * 8;
        lVar66 = (~(ulong)uVar59 + lVar62) * 8;
        if (((undefined1 *)(lVar64 + lVar66) < local_488 + lVar70) &&
           (local_488 + lVar66 < (undefined1 *)(lVar64 + lVar70))) goto LAB_01231fe4;
        uVar58 = (ulong)uVar59 + 1;
        uVar67 = uVar58 & 0x1fffffffc;
        puVar69 = (undefined8 *)(lVar64 + lVar70 + -0x10);
        lVar62 = lVar62 - uVar67;
        puVar71 = (undefined8 *)(local_488 + lVar70 + -0x10);
        uVar72 = uVar67;
        do {
          uVar77 = puVar71[-1];
          uVar76 = puVar71[-2];
          uVar75 = puVar71[1];
          uVar74 = *puVar71;
          uVar72 = uVar72 - 4;
          puVar71 = puVar71 + -4;
          uVar81 = puVar69[-1];
          uVar80 = puVar69[-2];
          uVar79 = puVar69[1];
          uVar78 = *puVar69;
          puVar69[-1] = CONCAT17((byte)((ulong)uVar81 >> 0x38) ^ (byte)((ulong)uVar77 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar81 >> 0x30) ^
                                          (byte)((ulong)uVar77 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar81 >> 0x28) ^
                                                   (byte)((ulong)uVar77 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar81 >> 0x20) ^
                                                            (byte)((ulong)uVar77 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar81 >> 0x18) ^
                                                                     (byte)((ulong)uVar77 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar81
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar77
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar81 >> 8) ^ (byte)((ulong)uVar77 >> 8),
                                                  (byte)uVar81 ^ (byte)uVar77)))))));
          puVar69[-2] = CONCAT17((byte)((ulong)uVar80 >> 0x38) ^ (byte)((ulong)uVar76 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar80 >> 0x30) ^
                                          (byte)((ulong)uVar76 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar80 >> 0x28) ^
                                                   (byte)((ulong)uVar76 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar80 >> 0x20) ^
                                                            (byte)((ulong)uVar76 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar80 >> 0x18) ^
                                                                     (byte)((ulong)uVar76 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar80
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar76
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar80 >> 8) ^ (byte)((ulong)uVar76 >> 8),
                                                  (byte)uVar80 ^ (byte)uVar76)))))));
          puVar69[1] = CONCAT17((byte)((ulong)uVar79 >> 0x38) ^ (byte)((ulong)uVar75 >> 0x38),
                                CONCAT16((byte)((ulong)uVar79 >> 0x30) ^
                                         (byte)((ulong)uVar75 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar79 >> 0x28) ^
                                                  (byte)((ulong)uVar75 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar79 >> 0x20) ^
                                                           (byte)((ulong)uVar75 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar79 >> 0x18) ^
                                                                    (byte)((ulong)uVar75 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar79 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar75 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar79 >> 8) ^ (byte)((ulong)uVar75 >> 8),
                                                  (byte)uVar79 ^ (byte)uVar75)))))));
          *puVar69 = CONCAT17((byte)((ulong)uVar78 >> 0x38) ^ (byte)((ulong)uVar74 >> 0x38),
                              CONCAT16((byte)((ulong)uVar78 >> 0x30) ^ (byte)((ulong)uVar74 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar78 >> 0x28) ^
                                                 (byte)((ulong)uVar74 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar78 >> 0x20) ^
                                                          (byte)((ulong)uVar74 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar78 >> 0x18) ^
                                                                   (byte)((ulong)uVar74 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar78 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar74 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar78 >> 8) ^ (byte)((ulong)uVar74 >> 8),
                                                  (byte)uVar78 ^ (byte)uVar74)))))));
          puVar69 = puVar69 + -4;
        } while (uVar72 != 0);
        if (uVar58 != uVar67) goto LAB_01231fe4;
      }
      iVar61 = (int)param_2[1];
      goto LAB_01232010;
    }
  }
  else {
LAB_01232010:
    if (local_480 != iVar61) goto LAB_01232034;
  }
  local_78 = *param_2;
  local_70 = local_480;
  uVar60 = FUN_006b2168(&local_488,&local_78);
LAB_01232034:
  local_c90 = 2;
  local_ca0 = 2;
  local_cb0 = 2;
  local_cc0 = 2;
  local_cd0 = 2;
  local_ce0 = 2;
  local_cf0 = 2;
  local_d00 = 2;
  local_d08 = lVar4;
  local_cf8 = lVar3;
  local_ce8 = lVar2;
  local_cd8 = lVar1;
  local_cc8 = lVar68;
  local_cb8 = lVar65;
  local_ca8 = lVar63;
  local_c98 = lVar73;
  uVar60 = FUN_01230fc0(uVar60,&local_c98,&local_ca8,&local_cb8,&local_cc8,&local_cd8,&local_ce8,
                        &local_cf8,&local_d08);
  local_d10 = 2;
  local_d20 = 2;
  local_d30 = 2;
  local_d40 = 2;
  local_d50 = 2;
  local_d60 = 2;
  local_d70 = 2;
  local_d80 = 2;
  local_d88 = lVar12;
  local_d78 = lVar11;
  local_d68 = lVar9;
  local_d58 = lVar8;
  local_d48 = lVar7;
  local_d38 = lVar6;
  local_d28 = lVar10;
  local_d18 = lVar5;
  uVar60 = FUN_01230fc0(uVar60,&local_d18,&local_d28,&local_d38,&local_d48,&local_d58,&local_d68,
                        &local_d78,&local_d88);
  local_d90 = 2;
  local_da0 = 2;
  local_db0 = 2;
  local_dc0 = 2;
  local_dd0 = 2;
  local_de0 = 2;
  local_df0 = 2;
  local_e00 = 2;
  local_e08 = lVar20;
  local_df8 = lVar19;
  local_de8 = lVar17;
  local_dd8 = lVar16;
  local_dc8 = lVar15;
  local_db8 = lVar14;
  local_da8 = lVar18;
  local_d98 = lVar13;
  uVar60 = FUN_01230fc0(uVar60,&local_d98,&local_da8,&local_db8,&local_dc8,&local_dd8,&local_de8,
                        &local_df8,&local_e08);
  local_e10 = 2;
  local_e20 = 2;
  local_e30 = 2;
  local_e40 = 2;
  local_e50 = 2;
  local_e60 = 2;
  local_e70 = 2;
  local_e80 = 2;
  local_e88 = lVar28;
  local_e78 = lVar27;
  local_e68 = lVar25;
  local_e58 = lVar24;
  local_e48 = lVar23;
  local_e38 = lVar22;
  local_e28 = lVar26;
  local_e18 = lVar21;
  uVar60 = FUN_01230fc0(uVar60,&local_e18,&local_e28,&local_e38,&local_e48,&local_e58,&local_e68,
                        &local_e78,&local_e88);
  local_e90 = 2;
  local_ea0 = 2;
  local_eb0 = 2;
  local_ec0 = 2;
  local_ed0 = 2;
  local_ee0 = 2;
  local_ef0 = 2;
  local_f00 = 2;
  local_f08 = lVar36;
  local_ef8 = lVar35;
  local_ee8 = lVar34;
  local_ed8 = lVar33;
  local_ec8 = lVar32;
  local_eb8 = lVar30;
  local_ea8 = lVar31;
  local_e98 = lVar29;
  uVar60 = FUN_01230fc0(uVar60,&local_e98,&local_ea8,&local_eb8,&local_ec8,&local_ed8,&local_ee8,
                        &local_ef8,&local_f08);
  local_f10 = 2;
  local_f20 = 2;
  local_f30 = 2;
  local_f40 = 2;
  local_f50 = 2;
  local_f60 = 2;
  local_f70 = 2;
  local_f80 = 2;
  local_f88 = lVar43;
  local_f78 = lVar44;
  local_f68 = lVar41;
  local_f58 = lVar42;
  local_f48 = lVar37;
  local_f38 = lVar38;
  local_f28 = lVar40;
  local_f18 = lVar39;
  uVar60 = FUN_01230fc0(uVar60,&local_f18,&local_f28,&local_f38,&local_f48,&local_f58,&local_f68,
                        &local_f78,&local_f88);
  local_f90 = 2;
  local_fa0 = 2;
  local_fb0 = 2;
  local_fc0 = 2;
  local_fd0 = 2;
  local_fe0 = 2;
  local_ff0 = 2;
  local_1000 = 2;
  local_1008 = lVar51;
  local_ff8 = lVar50;
  local_fe8 = lVar49;
  local_fd8 = lVar46;
  local_fc8 = lVar45;
  local_fb8 = lVar48;
  local_fa8 = lVar47;
  local_f98 = lVar84;
  uVar60 = FUN_01230fc0(uVar60,&local_f98,&local_fa8,&local_fb8,&local_fc8,&local_fd8,&local_fe8,
                        &local_ff8,&local_1008);
  local_1010 = 2;
  local_1020 = 2;
  local_1030 = 2;
  local_1040 = 2;
  local_1050 = 2;
  local_1060 = 2;
  local_1070 = 2;
  local_1080 = 2;
  local_1088 = lVar56;
  local_1078 = lVar57;
  local_1068 = lVar52;
  local_1058 = lVar53;
  local_1048 = lVar55;
  local_1038 = lVar54;
  local_1028 = lVar83;
  local_1018 = lVar82;
  uVar60 = FUN_01230fc0(uVar60,&local_1018,&local_1028,&local_1038,&local_1048,&local_1058,
                        &local_1068,&local_1078,&local_1088);
  local_1090 = 2;
  local_10a0 = 2;
  local_10b0 = 2;
  local_10c0 = 2;
  local_10d0 = 2;
  local_10e0 = 2;
  local_10f0 = 2;
  local_1100 = 2;
  local_1108 = lVar82;
  local_10f8 = lVar84;
  local_10e8 = lVar39;
  local_10d8 = lVar29;
  local_10c8 = lVar21;
  local_10b8 = lVar13;
  local_10a8 = lVar5;
  local_1098 = lVar73;
  uVar60 = FUN_01230fc0(uVar60,&local_1098,&local_10a8,&local_10b8,&local_10c8,&local_10d8,
                        &local_10e8,&local_10f8,&local_1108);
  local_1110 = 2;
  local_1120 = 2;
  local_1130 = 2;
  local_1140 = 2;
  local_1150 = 2;
  local_1160 = 2;
  local_1170 = 2;
  local_1180 = 2;
  local_1188 = lVar83;
  local_1178 = lVar47;
  local_1168 = lVar40;
  local_1158 = lVar31;
  local_1148 = lVar26;
  local_1138 = lVar18;
  local_1128 = lVar10;
  local_1118 = lVar63;
  uVar60 = FUN_01230fc0(uVar60,&local_1118,&local_1128,&local_1138,&local_1148,&local_1158,
                        &local_1168,&local_1178,&local_1188);
  local_1190 = 2;
  local_11a0 = 2;
  local_11b0 = 2;
  local_11c0 = 2;
  local_11d0 = 2;
  local_11e0 = 2;
  local_11f0 = 2;
  local_1200 = 2;
  local_1208 = lVar54;
  local_11f8 = lVar48;
  local_11e8 = lVar38;
  local_11d8 = lVar30;
  local_11c8 = lVar22;
  local_11b8 = lVar14;
  local_11a8 = lVar6;
  local_1198 = lVar65;
  uVar60 = FUN_01230fc0(uVar60,&local_1198,&local_11a8,&local_11b8,&local_11c8,&local_11d8,
                        &local_11e8,&local_11f8,&local_1208);
  local_1210 = 2;
  local_1220 = 2;
  local_1230 = 2;
  local_1240 = 2;
  local_1250 = 2;
  local_1260 = 2;
  local_1270 = 2;
  local_1280 = 2;
  local_1288 = lVar55;
  local_1278 = lVar45;
  local_1268 = lVar37;
  local_1258 = lVar32;
  local_1248 = lVar23;
  local_1238 = lVar15;
  local_1228 = lVar7;
  local_1218 = lVar68;
  uVar60 = FUN_01230fc0(uVar60,&local_1218,&local_1228,&local_1238,&local_1248,&local_1258,
                        &local_1268,&local_1278,&local_1288);
  local_1290 = 2;
  local_12a0 = 2;
  local_12b0 = 2;
  local_12c0 = 2;
  local_12d0 = 2;
  local_12e0 = 2;
  local_12f0 = 2;
  local_1300 = 2;
  local_1308 = lVar53;
  local_12f8 = lVar46;
  local_12e8 = lVar42;
  local_12d8 = lVar33;
  local_12c8 = lVar24;
  local_12b8 = lVar16;
  local_12a8 = lVar8;
  local_1298 = lVar1;
  uVar60 = FUN_01230fc0(uVar60,&local_1298,&local_12a8,&local_12b8,&local_12c8,&local_12d8,
                        &local_12e8,&local_12f8,&local_1308);
  local_1310 = 2;
  local_1320 = 2;
  local_1330 = 2;
  local_1340 = 2;
  local_1350 = 2;
  local_1360 = 2;
  local_1370 = 2;
  local_1380 = 2;
  local_1388 = lVar52;
  local_1378 = lVar49;
  local_1368 = lVar41;
  local_1358 = lVar34;
  local_1348 = lVar25;
  local_1338 = lVar17;
  local_1328 = lVar9;
  local_1318 = lVar2;
  uVar60 = FUN_01230fc0(uVar60,&local_1318,&local_1328,&local_1338,&local_1348,&local_1358,
                        &local_1368,&local_1378,&local_1388);
  local_1390 = 2;
  local_13a0 = 2;
  local_13b0 = 2;
  local_13c0 = 2;
  local_13d0 = 2;
  local_13e0 = 2;
  local_13f0 = 2;
  local_1400 = 2;
  local_1408 = lVar57;
  local_13f8 = lVar50;
  local_13e8 = lVar44;
  local_13d8 = lVar35;
  local_13c8 = lVar27;
  local_13b8 = lVar19;
  local_13a8 = lVar11;
  local_1398 = lVar3;
  uVar60 = FUN_01230fc0(uVar60,&local_1398,&local_13a8,&local_13b8,&local_13c8,&local_13d8,
                        &local_13e8,&local_13f8,&local_1408);
  local_1410 = 2;
  local_1420 = 2;
  local_1430 = 2;
  local_1440 = 2;
  local_1450 = 2;
  local_1460 = 2;
  local_1470 = 2;
  local_1480 = 2;
  local_1488 = lVar56;
  local_1478 = lVar51;
  local_1468 = lVar43;
  local_1458 = lVar36;
  local_1448 = lVar28;
  local_1438 = lVar20;
  local_1428 = lVar12;
  local_1418 = lVar4;
  FUN_01230fc0(uVar60,&local_1418,&local_1428,&local_1438,&local_1448,&local_1458,&local_1468,
               &local_1478,&local_1488);
  lVar73 = (long)local_480;
  if (((int)param_2[1] == local_480) && (local_480 != 0)) {
    lVar63 = *param_2;
    if (2 < local_480 - 1U) {
      lVar68 = lVar73 * 8;
      lVar65 = (~(ulong)(local_480 - 1) + lVar73) * 8;
      if ((local_488 + lVar68 <= (undefined1 *)(lVar63 + lVar65)) ||
         ((undefined1 *)(lVar63 + lVar68) <= local_488 + lVar65)) {
        uVar58 = (ulong)(local_480 - 1U) + 1;
        uVar67 = uVar58 & 0x1fffffffc;
        puVar69 = (undefined8 *)(lVar63 + lVar68 + -0x10);
        lVar73 = lVar73 - uVar67;
        puVar71 = (undefined8 *)(local_488 + lVar68 + -0x10);
        uVar72 = uVar67;
        do {
          uVar76 = puVar71[-1];
          uVar75 = puVar71[-2];
          uVar74 = puVar71[1];
          uVar60 = *puVar71;
          uVar72 = uVar72 - 4;
          puVar71 = puVar71 + -4;
          uVar80 = puVar69[-1];
          uVar79 = puVar69[-2];
          uVar78 = puVar69[1];
          uVar77 = *puVar69;
          puVar69[-1] = CONCAT17((byte)((ulong)uVar80 >> 0x38) ^ (byte)((ulong)uVar76 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar80 >> 0x30) ^
                                          (byte)((ulong)uVar76 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar80 >> 0x28) ^
                                                   (byte)((ulong)uVar76 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar80 >> 0x20) ^
                                                            (byte)((ulong)uVar76 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar80 >> 0x18) ^
                                                                     (byte)((ulong)uVar76 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar80
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar76
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar80 >> 8) ^ (byte)((ulong)uVar76 >> 8),
                                                  (byte)uVar80 ^ (byte)uVar76)))))));
          puVar69[-2] = CONCAT17((byte)((ulong)uVar79 >> 0x38) ^ (byte)((ulong)uVar75 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar79 >> 0x30) ^
                                          (byte)((ulong)uVar75 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar79 >> 0x28) ^
                                                   (byte)((ulong)uVar75 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar79 >> 0x20) ^
                                                            (byte)((ulong)uVar75 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar79 >> 0x18) ^
                                                                     (byte)((ulong)uVar75 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar79
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar75
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar79 >> 8) ^ (byte)((ulong)uVar75 >> 8),
                                                  (byte)uVar79 ^ (byte)uVar75)))))));
          puVar69[1] = CONCAT17((byte)((ulong)uVar78 >> 0x38) ^ (byte)((ulong)uVar74 >> 0x38),
                                CONCAT16((byte)((ulong)uVar78 >> 0x30) ^
                                         (byte)((ulong)uVar74 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar78 >> 0x28) ^
                                                  (byte)((ulong)uVar74 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar78 >> 0x20) ^
                                                           (byte)((ulong)uVar74 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar78 >> 0x18) ^
                                                                    (byte)((ulong)uVar74 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar78 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar74 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar78 >> 8) ^ (byte)((ulong)uVar74 >> 8),
                                                  (byte)uVar78 ^ (byte)uVar74)))))));
          *puVar69 = CONCAT17((byte)((ulong)uVar77 >> 0x38) ^ (byte)((ulong)uVar60 >> 0x38),
                              CONCAT16((byte)((ulong)uVar77 >> 0x30) ^ (byte)((ulong)uVar60 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar77 >> 0x28) ^
                                                 (byte)((ulong)uVar60 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar77 >> 0x20) ^
                                                          (byte)((ulong)uVar60 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar77 >> 0x18) ^
                                                                   (byte)((ulong)uVar60 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar77 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar60 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar77 >> 8) ^ (byte)((ulong)uVar60 >> 8),
                                                  (byte)uVar77 ^ (byte)uVar60)))))));
          puVar69 = puVar69 + -4;
        } while (uVar72 != 0);
        if (uVar58 == uVar67) {
          return;
        }
      }
    }
    do {
      lVar65 = lVar73 * 8;
      lVar73 = lVar73 + -1;
      *(ulong *)(lVar63 + -8 + lVar65) =
           *(ulong *)(lVar63 + -8 + lVar65) ^ *(ulong *)(local_488 + lVar65 + -8);
    } while ((int)lVar73 != 0);
  }
  return;
}

