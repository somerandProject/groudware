// rea decompile_all
// name: FUN_010ea990
// address: 0x10ea990
// body: available
// range: 0x10ea990-0x10ead63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ea990(long param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  undefined *local_170;
  undefined4 local_168;
  undefined *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f4 [4];
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0xacf00000030,
               param_1 + 0x10,0,uVar5);
  if (local_f0[0] != 0) {
    local_100 = local_f4;
    local_108 = *(undefined4 *)(param_1 + 0x328);
    local_f8 = 0;
    local_f4[0] = 0;
    local_110 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 800) != (undefined4 *)0x0) {
      local_110 = *(undefined4 **)(param_1 + 800);
    }
                    /* try { // try from 010eaa1c to 010eaa27 has its CatchHandler @ 010ead74 */
    uVar5 = FUN_0121d03c(&local_100,&local_110);
    local_118 = 1;
    local_120 = &DAT_0027a833;
                    /* try { // try from 010eaa3c to 010eaa63 has its CatchHandler @ 010ead70 */
    uVar5 = FUN_0121d03c(uVar5,&local_120);
    local_128 = *(undefined4 *)(param_1 + 0x338);
    local_130 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x330) != (undefined4 *)0x0) {
      local_130 = *(undefined4 **)(param_1 + 0x330);
    }
    uVar5 = FUN_0121d03c(uVar5,&local_130);
    local_140 = &DAT_0027a833;
    local_138 = 1;
                    /* try { // try from 010eaa70 to 010eaa97 has its CatchHandler @ 010ead6c */
    uVar5 = FUN_0121d03c(uVar5,&local_140);
    local_148 = *(undefined4 *)(param_1 + 0x348);
    local_150 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x340) != (undefined4 *)0x0) {
      local_150 = *(undefined4 **)(param_1 + 0x340);
    }
    uVar5 = FUN_0121d03c(uVar5,&local_150);
    local_158 = 1;
    local_160 = &DAT_002ad897;
                    /* try { // try from 010eaaac to 010eaab3 has its CatchHandler @ 010ead68 */
    FUN_0121d03c(uVar5,&local_160);
    local_170 = &DAT_002ad897;
    local_168 = 1;
                    /* try { // try from 010eaac0 to 010eaacb has its CatchHandler @ 010ead64 */
    FUN_010f6dec(param_1 + 0x350,&local_100,&local_170);
    lVar8 = local_f0[0];
    local_60 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 010eaafc to 010eac7b has its CatchHandler @ 010ead74 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar8 = lVar8 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar8,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x33;
    local_a0 = "ali::network::http::basic_request::interpret_header";
    local_b0 = local_70;
    FUN_0117d7a0(lVar8,&local_a0,&local_b0);
    FUN_0117dc58(lVar8,&local_c0);
    lVar8 = local_f0[0];
    local_c0 = &DAT_0029b1fb;
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar8 = lVar8 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar8,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x1f;
    local_a0 = "\nReceived HTTP response header.";
    local_b0 = local_70;
    FUN_0117d7a0(lVar8,&local_a0,&local_b0);
    FUN_0117dc58(lVar8,&local_c0);
    local_c0 = &DAT_0029b1fb;
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar8 = local_f0[0] + 0x60;
    local_90 = local_60;
    FUN_0117db64(lVar8,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_a0 = "";
    if (local_100 != (char *)0x0) {
      local_a0 = local_100;
    }
    local_98 = local_f8;
    local_b0 = local_70;
    FUN_0117d7a0(lVar8,&local_a0,&local_b0);
    FUN_0117dc58(lVar8,&local_c0);
    FUN_0121c4d4(&local_100);
  }
  FUN_0109275c(local_f0);
  if ((*(long *)(param_1 + 8) != 0) &&
     (uVar6 = (ulong)*(uint *)(param_1 + 0x358), *(uint *)(param_1 + 0x358) != 0)) {
    uVar11 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x350) + uVar11 * 0x20);
      puVar7 = (undefined4 *)*puVar1;
      puVar2 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        puVar2 = puVar7;
      }
      if (*(int *)(puVar1 + 1) == 10) {
        lVar8 = 9;
        do {
          if (lVar8 == -1) {
            FUN_010f3e08(*(undefined8 *)(param_1 + 8),param_1 + 0x248,param_1 + 600,
                         *(long *)(param_1 + 0x350) + uVar11 * 0x20 + 0x10);
            uVar6 = (ulong)*(uint *)(param_1 + 0x358);
            break;
          }
          bVar3 = "Set-Cookie"[lVar8];
          bVar4 = *(byte *)((long)puVar2 + lVar8);
          lVar8 = lVar8 + -1;
          uVar9 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar9 = (uint)bVar3;
          }
          uVar10 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar10 = (uint)bVar4;
          }
        } while (uVar9 == uVar10);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar6);
  }
  FUN_010ead90(param_1);
  return;
}

