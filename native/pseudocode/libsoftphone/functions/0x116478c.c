// rea decompile_all
// name: FUN_0116478c
// address: 0x116478c
// body: available
// range: 0x116478c-0x1164de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0116478c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  char *local_218;
  undefined4 local_210;
  char *local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  undefined *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  if ((int)param_1[1] != 0) {
    uVar9 = 0;
    lVar8 = *param_1;
    do {
      uVar10 = (ulong)uVar9;
      uVar1 = *(undefined1 *)(lVar8 + uVar10);
      uVar2 = *(undefined1 *)(lVar8 + (uVar10 | 1));
      uVar3 = *(undefined1 *)(lVar8 + (uVar10 | 2));
      uVar4 = *(undefined1 *)(lVar8 + (uVar10 | 3));
      if (uVar9 != 0) {
        local_98 = &DAT_002c7e9a;
        local_90 = 2;
        FUN_0121d03c(param_2,&local_98);
      }
      uVar5 = CONCAT11(uVar1,uVar2);
      uVar6 = CONCAT11(uVar3,uVar4);
      switch(uVar5) {
      case 1:
        local_a8 = "mapped_address";
        local_a0 = 0xe;
        FUN_01164de4(param_1,param_2,&local_a8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 2:
        local_b8 = "response_address";
        local_b0 = 0x10;
        FUN_01164f0c(param_1,param_2,&local_b8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 3:
      case 7:
      case 10:
      case 0xb:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x17:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x21:
      case 0x22:
      case 0x23:
        break;
      case 4:
        local_c8 = "source_address";
        local_c0 = 0xe;
        FUN_01165034(param_1,param_2,&local_c8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 5:
        local_d8 = "changed_address";
        local_d0 = 0xf;
        FUN_0116515c(param_1,param_2,&local_d8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 6:
        local_e8 = "username";
        local_e0 = 8;
        FUN_01165284(param_1,param_2,&local_e8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 8:
        local_f8 = "message_integrity";
        local_f0 = 0x11;
        FUN_01165370(param_1,param_2,&local_f8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 9:
        local_108 = "error_info";
        local_100 = 10;
        FUN_0116547c(param_1,param_2,&local_108,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0xc:
        local_118 = "channel_number";
        local_110 = 0xe;
        FUN_01165664(param_1,param_2,&local_118,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0xd:
        local_128 = "lifetime";
        local_120 = 8;
        FUN_0116576c(param_1,param_2,&local_128,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x12:
        local_138 = "xor_peer_address";
        local_130 = 0x10;
        FUN_011658a4(param_1,param_2,&local_138,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x13:
        local_148 = &DAT_002ad1bd;
        local_140 = 4;
        FUN_01165a2c(param_1,param_2,&local_148,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x14:
        local_158 = "realm";
        local_150 = 5;
        FUN_01165b14(param_1,param_2,&local_158,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x15:
        local_168 = "nonce";
        local_160 = 5;
        FUN_01165c00(param_1,param_2,&local_168,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x16:
        local_178 = "xor_relayed_address";
        local_170 = 0x13;
        FUN_01165cec(param_1,param_2,&local_178,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x18:
        local_188 = "even_port";
        local_180 = 9;
        FUN_01165e74(param_1,param_2,&local_188,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x19:
        local_198 = "requested_transport";
        local_190 = 0x13;
        FUN_01165f58(param_1,param_2,&local_198,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x1a:
        local_78 = "dont_fragment";
        local_70 = 0xd;
        goto LAB_011647dc;
      case 0x20:
        local_1a8 = "xor_mapped_address";
        local_1a0 = 0x12;
        FUN_01166054(param_1,param_2,&local_1a8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x24:
        local_1f8 = "ice::priority";
        local_1f0 = 0xd;
        FUN_01166650(param_1,param_2,&local_1f8,(ulong)CONCAT24(uVar6,uVar9),param_3);
        break;
      case 0x25:
        local_78 = "ice::use_candidate";
        local_70 = 0x12;
LAB_011647dc:
        uVar7 = FUN_0121d03c(param_2,&local_78);
        local_88 = ": yes";
        local_80 = 5;
        FUN_0121d03c(uVar7,&local_88);
        break;
      default:
        switch(uVar5) {
        case 0x8020:
          local_1b8 = "xor_mapped_address_obsolete";
          local_1b0 = 0x1b;
          FUN_011661dc(param_1,param_2,&local_1b8,(ulong)CONCAT24(uVar6,uVar9),param_3);
          break;
        case 0x8022:
          local_1c8 = "software";
          local_1c0 = 8;
          FUN_01166304(param_1,param_2,&local_1c8,(ulong)CONCAT24(uVar6,uVar9),param_3);
          break;
        case 0x8023:
          local_1d8 = "alternate_server";
          local_1d0 = 0x10;
          FUN_011663f0(param_1,param_2,&local_1d8,(ulong)CONCAT24(uVar6,uVar9),param_3);
          break;
        case 0x8028:
          local_1e8 = "fingerprint";
          local_1e0 = 0xb;
          FUN_01166518(param_1,param_2,&local_1e8,(ulong)CONCAT24(uVar6,uVar9),param_3);
          break;
        case 0x8029:
          local_208 = "ice::controlled";
          local_200 = 0xf;
          FUN_01166788(param_1,param_2,&local_208,(ulong)CONCAT24(uVar6,uVar9),param_3);
          break;
        case 0x802a:
          local_218 = "ice::controlling";
          local_210 = 0x10;
          FUN_01166914(param_1,param_2,&local_218,(ulong)CONCAT24(uVar6,uVar9),param_3);
        }
      }
      lVar8 = *param_1;
      uVar9 = uVar9 + (CONCAT11(*(undefined1 *)(lVar8 + (uVar10 | 2)),
                                *(undefined1 *)(lVar8 + (uVar10 | 3))) + 3 & 0x1fffc) + 4;
    } while (uVar9 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

