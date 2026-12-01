// rea decompile_all
// name: FUN_009f56dc
// address: 0x9f56dc
// body: available
// range: 0x9f56dc-0x9f5e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f56dc(long param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  undefined1 auStack_1e0 [16];
  char *local_1d0;
  undefined4 local_1c8;
  undefined1 auStack_1c0 [16];
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined8 uStack_158;
  long local_148 [6];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [112];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_009f497c(auStack_118);
  local_160 = (char *)((long)&uStack_158 + 4);
  uStack_158 = 0;
                    /* try { // try from 009f570c to 009f5737 has its CatchHandler @ 009f5eb4 */
  uVar5 = FUN_0108f990(0);
  FUN_01092bb8(local_148,"/builds/master/acrobits/libsoftphone/shared/Registrator/Account.cpp",
               0x55a00000043,&local_160,0,uVar5);
  FUN_0121c4d4(&local_160);
  if (local_148[0] != 0) {
    local_160 = (char *)0x0;
    uStack_158 = uStack_158 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_54 = uStack_94;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 009f5774 to 009f57d7 has its CatchHandler @ 009f5ec8 */
    FUN_0117da1c(&local_160,&local_50,&local_a0,&local_60);
    lVar6 = local_148[0] + 0x40;
    uStack_68 = uStack_158;
    local_70 = local_160;
    FUN_0117db64(lVar6,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0xc;
    local_80 = "Account dump";
    local_90 = local_50;
    FUN_0117d7a0(lVar6,&local_80,&local_90);
    FUN_0117dc58(lVar6,&local_a0);
    local_50 = "%{}";
    uStack_158._0_4_ = 2;
    local_160 = "id";
    uStack_48 = 3;
                    /* try { // try from 009f57fc to 009f580b has its CatchHandler @ 009f5ea8 */
    uVar5 = FUN_008ad3f0(local_148,&local_160,&local_50,param_1 + 0x58);
    local_50 = "%{}";
    uStack_158._0_4_ = 8;
    local_160 = "username";
    uStack_48 = 3;
                    /* try { // try from 009f582c to 009f5837 has its CatchHandler @ 009f5ea4 */
    uVar5 = FUN_008ad3f0(uVar5,&local_160,&local_50,param_1 + 0x88);
    local_50 = "%{}";
    uStack_158._0_4_ = 0xd;
    local_160 = "auth username";
    uStack_48 = 3;
                    /* try { // try from 009f585c to 009f5867 has its CatchHandler @ 009f5ea0 */
    uVar5 = FUN_008ad3f0(uVar5,&local_160,&local_50,param_1 + 0x78);
    local_50 = "%{}";
    uStack_158._0_4_ = 6;
    local_160 = "domain";
    uStack_48 = 3;
                    /* try { // try from 009f5888 to 009f5893 has its CatchHandler @ 009f5e9c */
    uVar5 = FUN_00a00e08(uVar5,&local_160,&local_50,param_1 + 0xa8);
    local_50 = "%{}";
    uStack_158 = CONCAT44(uStack_158._4_4_,0xb);
    local_160 = "proxyServer";
    uStack_48 = 3;
                    /* try { // try from 009f58b8 to 009f58c3 has its CatchHandler @ 009f5e98 */
    uVar5 = FUN_00a00e08(uVar5,&local_160,&local_50,param_1 + 0xe0);
                    /* try { // try from 009f58cc to 009f58d3 has its CatchHandler @ 009f5e94 */
    FUN_010ba958(&local_160,param_1 + 0xf0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 7;
    local_50 = "proxyIP";
    uStack_58 = 3;
                    /* try { // try from 009f58f4 to 009f5907 has its CatchHandler @ 009f5e90 */
    uVar5 = FUN_00a00fa8(uVar5,&local_50,&local_60,&local_160);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0x10;
    local_50 = "natTraversalMode";
    uStack_58 = 3;
                    /* try { // try from 009f5928 to 009f5933 has its CatchHandler @ 009f5e8c */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0xa38);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 10;
    local_50 = "stunServer";
    uStack_58 = 3;
                    /* try { // try from 009f595c to 009f5967 has its CatchHandler @ 009f5e88 */
    uVar5 = FUN_00a00e08(uVar5,&local_50,&local_60,auStack_110);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 8;
    local_50 = "stunUser";
    uStack_58 = 3;
                    /* try { // try from 009f5988 to 009f5993 has its CatchHandler @ 009f5e84 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x7f0);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 9;
    local_50 = "contactIP";
    uStack_58 = 3;
                    /* try { // try from 009f59b8 to 009f59c3 has its CatchHandler @ 009f5e80 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x1c8);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xe;
    local_50 = "codecOrderWiFi";
    uStack_58 = 3;
                    /* try { // try from 009f59e4 to 009f59ef has its CatchHandler @ 009f5e7c */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x920);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xc;
    local_50 = "codecOrder3G";
    uStack_58 = 3;
                    /* try { // try from 009f5a14 to 009f5a1f has its CatchHandler @ 009f5e78 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x998);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xf;
    local_50 = "vCodecOrderWiFi";
    uStack_58 = 3;
                    /* try { // try from 009f5a40 to 009f5a4b has its CatchHandler @ 009f5e74 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x930);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xd;
    local_50 = "vCodecOrder3G";
    uStack_58 = 3;
                    /* try { // try from 009f5a70 to 009f5a7b has its CatchHandler @ 009f5e70 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x9a8);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 9;
    local_50 = "transport";
    uStack_58 = 3;
                    /* try { // try from 009f5a9c to 009f5aa7 has its CatchHandler @ 009f5e6c */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x1e8);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 6;
    local_50 = "listen";
    _uStack_58 = CONCAT44(uStack_54,3);
                    /* try { // try from 009f5acc to 009f5ad7 has its CatchHandler @ 009f5e68 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x138);
    uStack_48 = 8;
    local_50 = "selector";
                    /* try { // try from 009f5af4 to 009f5b17 has its CatchHandler @ 009f5eac */
    uVar2 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_50,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar6 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar2 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    lVar6 = *(long *)(lVar6 + 8);
    if (*(int *)(lVar6 + -4) != 0) {
      FUN_013a0a00(1,lVar6 + -8);
    }
    local_60 = &DAT_0029b1fb;
    local_50 = "sel";
    uStack_48 = 3;
    uStack_58 = 3;
                    /* try { // try from 009f5b50 to 009f5b63 has its CatchHandler @ 009f5e34 */
    local_70 = (char *)lVar6;
    uVar5 = FUN_00a01164(uVar5,&local_50,&local_60,&local_70);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xf;
    local_50 = "voicemailNumber";
    uStack_58 = 3;
                    /* try { // try from 009f5b84 to 009f5b8f has its CatchHandler @ 009f5e30 */
    uVar5 = FUN_008ad3f0(uVar5,&local_50,&local_60,param_1 + 0x240);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xe;
    local_50 = "mustUnregister";
    uStack_58 = 3;
                    /* try { // try from 009f5bb4 to 009f5bbf has its CatchHandler @ 009f5e2c */
    uVar5 = FUN_008e2d6c(uVar5,&local_50,&local_60,param_1 + 0x1f8);
    local_168 = 10;
    local_170 = "codecTimes";
    local_180 = "%{},%{},%{},%{}";
    bVar1 = *(char *)(param_1 + 0x944) != '\0';
    local_178 = 0xf;
    local_50 = "no";
    if (bVar1) {
      local_50 = "yes";
    }
    uStack_48 = 2;
    if (bVar1) {
      uStack_48 = 3;
    }
    bVar1 = *(char *)(param_1 + 0x9bc) != '\0';
    local_60 = &DAT_00293670;
    if (bVar1) {
      local_60 = &DAT_00278b17;
    }
    uVar4 = 2;
    if (bVar1) {
      uVar4 = 3;
    }
    _uStack_58 = CONCAT44(uStack_54,uVar4);
                    /* try { // try from 009f5c34 to 009f5c47 has its CatchHandler @ 009f5e28 */
    uVar5 = FUN_009f5ee4(uVar5,&local_170,&local_180,param_1 + 0x940,param_1 + 0x9b8,&local_50,
                         &local_60);
    local_188 = 0x13;
    local_190 = "honorTheirCodecList";
    local_198 = 7;
    local_1a0 = "%{},%{}";
                    /* try { // try from 009f5c78 to 009f5c83 has its CatchHandler @ 009f5e24 */
    FUN_009f60cc(uVar5,&local_190,&local_1a0,param_1 + 0x945,param_1 + 0x9bd);
    if (*(int *)((long)local_70 + -4) != 0) {
      pvVar7 = (void *)((long)local_70 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar3 == 1) {
        operator_delete__(pvVar7);
      }
    }
    if (*(char *)(param_1 + 0x708) != '\0') {
      local_50 = "%{}";
      uStack_158 = CONCAT44(uStack_158._4_4_,0xe);
      local_160 = "outbound proxy";
      uStack_48 = 3;
                    /* try { // try from 009f5cdc to 009f5ceb has its CatchHandler @ 009f5e18 */
      FUN_00a00e08(local_148,&local_160,&local_50,param_1 + 0x710);
    }
    local_50 = "%{}";
    uStack_158._0_4_ = 9;
    local_160 = "keepAlive";
    uStack_48 = 3;
                    /* try { // try from 009f5d10 to 009f5d1f has its CatchHandler @ 009f5e20 */
    uVar5 = FUN_008e2d6c(local_148,&local_160,&local_50,param_1 + 0x1d8);
    local_50 = "%{}";
    uStack_158 = CONCAT44(uStack_158._4_4_,0xf);
    local_160 = "keepAlivePeriod";
    uStack_48 = 3;
                    /* try { // try from 009f5d40 to 009f5d4b has its CatchHandler @ 009f5e1c */
    uVar5 = FUN_008e24ac(uVar5,&local_160,&local_50,param_1 + 0x840);
    local_1b0 = "incoming calls";
    local_1a8 = 0xe;
                    /* try { // try from 009f5d68 to 009f5d7f has its CatchHandler @ 009f5eb0 */
    FUN_00993298(auStack_1c0,param_1 + 0x1dc);
    uVar5 = FUN_009bfeac(uVar5,&local_1b0,auStack_1c0);
    local_1d0 = "incoming calls global";
    local_1c8 = 0x15;
                    /* try { // try from 009f5db8 to 009f5def has its CatchHandler @ 009f5ec4 */
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x1620) + 0x18))
              (&local_50,*(long *)(DAT_014693a0 + 0x130) + 0x1620);
    uStack_158 = CONCAT44(uStack_44,uStack_48);
    local_160 = local_50;
    uVar4 = FUN_009931ac(&local_160);
    local_60 = (undefined *)CONCAT44(local_60._4_4_,uVar4);
    FUN_00993298(auStack_1e0,&local_60);
    FUN_009bfeac(uVar5,&local_1d0,auStack_1e0);
  }
  FUN_0109275c(local_148);
  FUN_00d9f44c(auStack_118);
  return;
}

