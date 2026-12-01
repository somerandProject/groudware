// rea decompile_all
// name: FUN_00ba71f8
// address: 0xba71f8
// body: available
// range: 0xba71f8-0xba7aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xba7aac to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba71f8(undefined8 param_1)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  byte *local_208;
  uint local_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [23];
  char local_1c1;
  undefined4 *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  byte *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  byte *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  char *local_150;
  undefined4 local_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [20];
  undefined4 local_ac;
  undefined1 auStack_a8 [16];
  undefined1 local_98;
  undefined7 uStack_97;
  long *local_90;
  char *local_88;
  undefined4 local_80;
  byte *local_78;
  undefined4 local_70;
  
  local_88 = "RELEASE";
  local_80 = 7;
  local_200 = 7;
  local_208 = (byte *)0x291056;
  local_78 = &DAT_0029b1fb;
  local_70 = 3;
  uVar11 = FUN_008e22fc(param_1,&local_208,&local_78,&local_88);
  FUN_00c6d7b8(&local_98);
  local_78 = &DAT_0029b1fb;
  local_70 = 3;
  local_200 = 0xb;
  local_208 = (byte *)0x2b4775;
                    /* try { // try from 00ba728c to 00ba729f has its CatchHandler @ 00ba7b28 */
  uVar11 = FUN_008ad3f0(uVar11,&local_208,&local_78,&local_98);
                    /* try { // try from 00ba72a4 to 00ba72df has its CatchHandler @ 00ba7b70 */
  FUN_00c6fc88(auStack_a8);
  local_78 = &DAT_0029b1fb;
  local_200 = 0x13;
  local_208 = (byte *)0x299612;
  local_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&local_208,&local_78,auStack_a8);
                    /* try { // try from 00ba72e4 to 00ba731f has its CatchHandler @ 00ba7b68 */
  local_ac = FUN_00c6fb24();
  local_78 = &DAT_0029b1fb;
  local_200 = 5;
  local_208 = (byte *)0x299626;
  local_70 = 3;
  uVar11 = FUN_009d2cd4(uVar11,&local_208,&local_78,&local_ac);
                    /* try { // try from 00ba7324 to 00ba732b has its CatchHandler @ 00ba7b20 */
  FUN_00c6fbe8(auStack_c0);
  local_78 = &DAT_0029b1fb;
  local_200 = 6;
  local_208 = (byte *)0x278fd4;
  local_70 = 3;
                    /* try { // try from 00ba734c to 00ba735f has its CatchHandler @ 00ba7b18 */
  uVar11 = FUN_008ad3f0(uVar11,&local_208,&local_78,auStack_c0);
                    /* try { // try from 00ba7364 to 00ba736b has its CatchHandler @ 00ba7b10 */
  FUN_00c6fb94(auStack_d0);
  local_78 = &DAT_0029b1fb;
  local_200 = 8;
  local_208 = (byte *)0x2b1990;
  local_70 = 3;
                    /* try { // try from 00ba738c to 00ba739f has its CatchHandler @ 00ba7b0c */
  uVar11 = FUN_008ad3f0(uVar11,&local_208,&local_78,auStack_d0);
                    /* try { // try from 00ba73a4 to 00ba73df has its CatchHandler @ 00ba7b4c */
  FUN_00c712b8(auStack_e0);
  local_78 = &DAT_0029b1fb;
  local_200 = 6;
  local_208 = (byte *)0x27346c;
  local_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&local_208,&local_78,auStack_e0);
                    /* try { // try from 00ba73e4 to 00ba741f has its CatchHandler @ 00ba7b48 */
  FUN_00c6fdf0(auStack_f0);
  local_78 = &DAT_0029b1fb;
  local_200 = 8;
  local_208 = (byte *)0x2a2649;
  local_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&local_208,&local_78,auStack_f0);
                    /* try { // try from 00ba7424 to 00ba745f has its CatchHandler @ 00ba7b44 */
  FUN_00c6fecc(auStack_100);
  local_78 = &DAT_0029b1fb;
  local_200 = 0x10;
  local_208 = (byte *)0x2ab526;
  local_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&local_208,&local_78,auStack_100);
  if (DAT_014693a0 == (long *)0x0) {
    local_200 = 0;
    local_208 = (byte *)&DAT_002bc31a;
    FUN_0121c414(auStack_110,&local_208);
  }
  else {
                    /* try { // try from 00ba7478 to 00ba749f has its CatchHandler @ 00ba7b08 */
    (**(code **)(*DAT_014693a0 + 0x198))(auStack_110);
  }
  local_78 = &DAT_0029b1fb;
  local_200 = 0xf;
  local_208 = (byte *)0x28e17c;
  local_70 = 3;
                    /* try { // try from 00ba74c0 to 00ba74d3 has its CatchHandler @ 00ba7b04 */
  uVar11 = FUN_008ad3f0(uVar11,&local_208,&local_78,auStack_110);
                    /* try { // try from 00ba74d8 to 00ba750f has its CatchHandler @ 00ba7b34 */
  FUN_00c6ff88(auStack_120);
  local_78 = &DAT_0029b1fb;
  local_200 = 3;
  local_208 = &DAT_00273473;
  local_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&local_208,&local_78,auStack_120);
                    /* try { // try from 00ba7514 to 00ba754f has its CatchHandler @ 00ba7b30 */
  FUN_00c6fb0c(auStack_130);
  local_78 = &DAT_0029b1fb;
  local_200 = 0xb;
  local_208 = (byte *)0x28b733;
  local_70 = 3;
  uVar11 = FUN_008bcf9c(uVar11,&local_208,&local_78,auStack_130);
                    /* try { // try from 00ba7554 to 00ba755b has its CatchHandler @ 00ba7b00 */
  FUN_00c711d0(auStack_140);
  local_78 = &DAT_0029b1fb;
  local_200 = 6;
  local_208 = (byte *)0x26cc06;
  local_70 = 3;
                    /* try { // try from 00ba757c to 00ba758f has its CatchHandler @ 00ba7af0 */
  FUN_008ad3f0(uVar11,&local_208,&local_78,auStack_140);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(&local_98);
  if (DAT_014693a0 == (long *)0x0) goto LAB_00ba7964;
  if ((DAT_014693a0[0x26] != 0) && (uVar12 = FUN_00bca2e8(), (uVar12 & 1) != 0)) {
    (**(code **)(*(long *)(DAT_014693a0[0x26] + 0x2f60) + 0x18))
              (&local_78,DAT_014693a0[0x26] + 0x2f60);
    local_200 = local_70;
    local_208 = local_78;
    local_78 = (byte *)0x0;
    local_70 = 0;
    FUN_0121c414(&local_88,&local_208);
    local_78 = &DAT_0029b1fb;
    local_200 = 10;
    local_208 = (byte *)0x2c0405;
    local_70 = 3;
                    /* try { // try from 00ba7634 to 00ba7647 has its CatchHandler @ 00ba7ab0 */
    uVar11 = FUN_008ad3f0(param_1,&local_208,&local_78,&local_88);
                    /* try { // try from 00ba7660 to 00ba775f has its CatchHandler @ 00ba7ac0 */
    (**(code **)(*(long *)(DAT_014693a0[0x26] + 0xd80) + 0x18))
              (&local_208,DAT_014693a0[0x26] + 0xd80);
    uVar9 = local_200;
    if (1 < (int)local_200) {
      uVar9 = 2;
    }
    uVar12 = (ulong)uVar9;
    if (uVar9 == 0) {
LAB_00ba76f4:
      pcVar2 = &DAT_002cdcd4;
      if (1 < (int)local_200) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (local_200 != 2) {
        pcVar3 = pcVar2;
      }
      if (*pcVar3 != '\0') goto LAB_00ba7708;
      local_98 = true;
    }
    else {
      pbVar15 = local_208;
      pbVar16 = &DAT_00278081;
      do {
        uVar12 = uVar12 - 1;
        bVar6 = *pbVar15;
        bVar7 = *pbVar16;
        uVar9 = bVar6 | 0x20;
        if (0x19 < bVar6 - 0x41) {
          uVar9 = (uint)bVar6;
        }
        uVar17 = bVar7 | 0x20;
        if (0x19 < bVar7 - 0x41) {
          uVar17 = (uint)bVar7;
        }
        pcVar2 = &DAT_002cdcd4;
        if (uVar17 <= uVar9) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar9 != uVar17) {
          pcVar3 = pcVar2;
        }
      } while ((*pcVar3 == '\0') && (pbVar15 = pbVar15 + 1, pbVar16 = pbVar16 + 1, uVar12 != 0));
      if (*pcVar3 == '\0') goto LAB_00ba76f4;
LAB_00ba7708:
      if (local_200 == 1) {
        local_98 = *local_208 == 0x31;
      }
      else {
        local_98 = false;
      }
    }
    local_78 = &DAT_0029b1fb;
    local_208 = &DAT_002702c0;
    local_200 = 3;
    local_70 = 3;
    uVar11 = FUN_008e2d6c(uVar11,&local_208,&local_78,&local_98);
    local_150 = "Global icm";
    local_148 = 10;
                    /* try { // try from 00ba7788 to 00ba779f has its CatchHandler @ 00ba7abc */
    FUN_008e09c0(auStack_160,DAT_014693a0[0x26] + 0x1620);
    FUN_009bfeac(uVar11,&local_150,auStack_160);
    FUN_0121c4d4(&local_88);
  }
  if (((DAT_014693a0 != (long *)0x0) && (DAT_014693a0[0x25] != 0)) && (DAT_014693a0[0xfc] != 0)) {
    local_78 = (byte *)((ulong)local_78 & 0xffffffff00000000);
    iVar8 = FUN_009cd8f0();
    if (0 < iVar8) {
      do {
        lVar13 = FUN_009cdb14(DAT_014693a0[0x25],(ulong)local_78 & 0xffffffff);
        plVar1 = (long *)(lVar13 + 0x10);
        local_208 = (byte *)0x2b3a23;
        local_200 = 8;
        uVar9 = FUN_0122bc3c(plVar1,&local_208,0xffffffff);
        if (((int)uVar9 < 0) || (lVar13 = *(long *)(*plVar1 + (ulong)uVar9 * 8), lVar13 == 0)) {
          lVar13 = FUN_0122c33c();
        }
        puVar14 = *(undefined4 **)(lVar13 + 8);
        uVar5 = puVar14[-1];
        puVar4 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar4 = puVar14;
        }
        local_180 = "Account #%{} selector";
        local_178 = 0x15;
        FUN_00652f40(&local_208,&local_180,&local_78);
        local_170 = (byte *)&DAT_002bc31a;
        if (local_208 != (byte *)0x0) {
          local_170 = local_208;
        }
        local_168 = local_200;
                    /* try { // try from 00ba7894 to 00ba78a3 has its CatchHandler @ 00ba7b78 */
        local_190 = puVar4;
        local_188 = uVar5;
        FUN_009bfeac(param_1,&local_170,&local_190);
        FUN_0121c4d4(&local_208);
        local_208 = &DAT_0028b1ba;
        local_200 = 3;
        uVar9 = FUN_0122bc3c(plVar1,&local_208,0xffffffff);
        if (((int)uVar9 < 0) || (lVar13 = *(long *)(*plVar1 + (ulong)uVar9 * 8), lVar13 == 0)) {
          lVar13 = FUN_0122c33c();
        }
        puVar14 = *(undefined4 **)(lVar13 + 8);
        uVar5 = puVar14[-1];
        puVar4 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar4 = puVar14;
        }
        local_1b0 = "Account #%{} icm";
        local_1a8 = 0x10;
        FUN_00652f40(&local_208,&local_1b0,&local_78);
        local_1a0 = (byte *)&DAT_002bc31a;
        if (local_208 != (byte *)0x0) {
          local_1a0 = local_208;
        }
        local_198 = local_200;
                    /* try { // try from 00ba7920 to 00ba792f has its CatchHandler @ 00ba7b7c */
        local_1c0 = puVar4;
        local_1b8 = uVar5;
        FUN_009bfeac(param_1,&local_1a0,&local_1c0);
        FUN_0121c4d4(&local_208);
        iVar8 = (int)local_78 + 1;
        local_78 = (byte *)CONCAT44(local_78._4_4_,iVar8);
        iVar10 = FUN_009cd8f0(DAT_014693a0[0x25]);
      } while (iVar8 < iVar10);
    }
  }
LAB_00ba7964:
  FUN_008b8be0(&local_98);
  plVar1 = local_90;
                    /* try { // try from 00ba7974 to 00ba797b has its CatchHandler @ 00ba7adc */
  if ((CONCAT71(uStack_97,local_98) != 0) &&
     (FUN_009d510c(&local_208), plVar1 = local_90, local_1c1 == '\0')) {
    local_88 = "%{}";
    local_70 = 0x13;
    local_78 = (byte *)0x276433;
    local_80 = 3;
                    /* try { // try from 00ba79a8 to 00ba79bb has its CatchHandler @ 00ba7ab4 */
    uVar11 = FUN_008ad3f0(param_1,&local_78,&local_88,&local_208);
    if (local_1c1 != '\0') {
                    /* try { // try from 00ba7a9c to 00ba7aaf has its CatchHandler @ 00ba7acc */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x950000002e);
    }
    local_88 = "%{}";
    local_70 = 0x10;
    local_78 = (byte *)0x2882b1;
    local_80 = 3;
                    /* try { // try from 00ba79e8 to 00ba79f3 has its CatchHandler @ 00ba7acc */
    FUN_008ad3f0(uVar11,&local_78,&local_88,auStack_1f8);
    plVar1 = local_90;
    if (local_1c1 == '\0') {
      FUN_0121c4d4(auStack_1d8);
      FUN_0121c4d4(auStack_1e8);
      FUN_0121c4d4(auStack_1f8);
      FUN_0121c4d4(&local_208);
      plVar1 = local_90;
    }
  }
  if ((plVar1 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar8 == 1)) {
                    /* try { // try from 00ba7a20 to 00ba7a27 has its CatchHandler @ 00ba7ab8 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar8 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar8 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

