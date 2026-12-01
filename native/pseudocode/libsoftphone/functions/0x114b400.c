// rea decompile_all
// name: FUN_0114b400
// address: 0x114b400
// body: available
// range: 0x114b400-0x114b783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0114b400(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_128;
  undefined4 local_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 local_e8;
  undefined6 uStack_e0;
  undefined2 uStack_da;
  undefined6 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  lVar5 = **(long **)(param_1 + 0x30);
  FUN_0121c350(auStack_f8,lVar5,0,0x7fffffff);
  local_e8 = *(undefined8 *)(lVar5 + 0x10);
  uStack_d8 = (undefined6)((ulong)*(undefined8 *)(lVar5 + 0x1e) >> 0x10);
  uStack_e0 = (undefined6)*(undefined8 *)(lVar5 + 0x18);
  uStack_da = (undefined2)((ulong)*(undefined8 *)(lVar5 + 0x18) >> 0x30);
                    /* try { // try from 0114b458 to 0114b467 has its CatchHandler @ 0114b7c8 */
  FUN_0121c350(auStack_d0,lVar5 + 0x28,0,0x7fffffff);
  uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x1c0);
  uVar6 = **(undefined8 **)(param_1 + 0x30);
                    /* try { // try from 0114b474 to 0114b4df has its CatchHandler @ 0114b7e4 */
  lVar2 = FUN_01236a90();
  lVar5 = (lVar2 - DAT_0149a2c8) / 1000000000;
  FUN_01108840(uVar7,uVar6,
               lVar5 * 1000 +
               (long)(((int)(lVar2 - DAT_0149a2c8) + (int)lVar5 * -1000000000) / 1000000));
  iVar1 = *(int *)(param_1 + 0x48);
  if (0 < iVar1) {
    *(int *)(param_1 + 0x48) = iVar1 + -1;
    local_128 = **(long **)(param_1 + 0x30);
    local_120 = (undefined4)(*(long **)(param_1 + 0x30))[1];
                    /* try { // try from 0114b504 to 0114b50f has its CatchHandler @ 0114b7c0 */
    FUN_0114b810(&local_128,1);
    uVar6 = (*(undefined8 **)(param_1 + 0x30))[2];
                    /* try { // try from 0114b51c to 0114b523 has its CatchHandler @ 0114b7b8 */
    FUN_0113bcb0(&local_128,**(undefined8 **)(param_1 + 0x30));
                    /* try { // try from 0114b524 to 0114b533 has its CatchHandler @ 0114b7a8 */
    FUN_0113c1c0(uVar6,&local_128);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(&local_128);
  }
  local_70 = (undefined *)((long)&uStack_68 + 4);
  pcVar4 = *(char **)(*(long *)(param_1 + 0x28) + 0x160);
  uStack_58 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x168);
  uStack_68 = 0;
  local_60 = "";
  if (pcVar4 != (char *)0x0) {
    local_60 = pcVar4;
  }
                    /* try { // try from 0114b57c to 0114b5ab has its CatchHandler @ 0114b7d4 */
  FUN_0121d03c(&local_70,&local_60);
  uStack_58 = 0x13;
  local_60 = "SipTransportChannel";
  FUN_0107199c(&local_70,&local_60,param_1);
                    /* try { // try from 0114b5ac to 0114b5d7 has its CatchHandler @ 0114b7d0 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_128,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport_channel.cpp",
               0x12e00000047,&local_70,0,uVar6);
  FUN_0121c4d4(&local_70);
  lVar5 = local_128;
  if (local_128 != 0) {
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = 0;
    local_70 = (undefined *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = "%{}";
                    /* try { // try from 0114b618 to 0114b67b has its CatchHandler @ 0114b7ec */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar5 = lVar5 + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar5,&local_90);
    local_98 = 0x59;
    local_a0 = 
    "ali::network::sip::layer::transport::channel::fail_current_and_select_alternative_address";
    uStack_a8 = uStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(lVar5,&local_a0,&local_b0);
    FUN_0117dc58(lVar5,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0xf;
    local_60 = "Current Address";
    uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 0114b69c to 0114b6af has its CatchHandler @ 0114b7a4 */
    uVar6 = FUN_00a00e08(&local_128,&local_60,&local_70,auStack_f8);
    if (iVar1 < 1) {
      uVar3 = 0x25;
      local_80 = "No more viable alternative addresses.";
    }
    else {
      local_90 = (char *)((long)&uStack_88 + 4);
      uStack_88 = 0;
                    /* try { // try from 0114b6d0 to 0114b6d7 has its CatchHandler @ 0114b784 */
      FUN_010a4efc(**(undefined8 **)(param_1 + 0x30),&local_90);
      local_80 = "";
      if (local_90 != (char *)0x0) {
        local_80 = local_90;
      }
      uVar3 = (undefined4)uStack_88;
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar3);
    local_70 = &DAT_0029b1fb;
    local_60 = "Alternative Address";
    uStack_58 = 0x13;
    uStack_68 = CONCAT44(uStack_68._4_4_,3);
                    /* try { // try from 0114b720 to 0114b733 has its CatchHandler @ 0114b78c */
    FUN_008bcf9c(uVar6,&local_60,&local_70,&local_80);
    if (0 < iVar1) {
      FUN_0121c4d4(&local_90);
    }
  }
  FUN_0109275c(&local_128);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_f8);
  return 0 < iVar1;
}

