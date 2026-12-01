// rea decompile_all
// name: FUN_00ebec50
// address: 0xebec50
// body: available
// range: 0xebec50-0xebfdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ebf6d4) */
/* WARNING: Removing unreachable block (ram,0x00ebf6e8) */
/* WARNING: Removing unreachable block (ram,0x00ebf7a4) */
/* WARNING: Removing unreachable block (ram,0x00ebf7bc) */

bool FUN_00ebec50(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long **pplVar16;
  long *plVar17;
  long *plVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  undefined4 uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  void *pvVar27;
  ulong uVar28;
  undefined8 *puVar29;
  ulong uVar30;
  long *plVar31;
  long local_340;
  long local_338;
  long *local_320;
  long *local_318;
  long *local_310;
  char *local_308;
  undefined4 local_300;
  undefined4 *local_2f8;
  undefined4 local_2f0;
  char *local_2e8;
  undefined4 local_2e0;
  undefined *local_2d8;
  undefined4 local_2d0;
  char *local_2c8;
  undefined4 local_2c0;
  char *local_2b8;
  undefined4 local_2b0;
  char *local_2a8;
  undefined4 local_2a0;
  char *local_298;
  undefined4 local_290;
  char *local_288;
  undefined4 local_280;
  undefined *local_278;
  undefined4 local_270;
  byte *local_268;
  undefined4 local_260;
  byte *local_258;
  int local_250;
  byte local_24c [4];
  byte *local_248;
  int local_240;
  byte local_23c [4];
  byte *local_238;
  uint local_230;
  byte local_22c [4];
  long *local_228;
  int local_220;
  undefined4 uStack_21c;
  undefined1 *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined *local_1f8;
  undefined4 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  long *local_1d8;
  long *local_1d0;
  undefined *local_1c8;
  undefined4 local_1c0;
  undefined1 *local_1b8;
  undefined8 uStack_1b0;
  undefined1 *local_1a8;
  undefined8 uStack_1a0;
  undefined1 *local_198;
  undefined8 local_190;
  undefined1 *local_188;
  undefined8 local_180;
  undefined1 *local_178;
  undefined8 local_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 local_138;
  long lStack_130;
  undefined8 local_128;
  long local_120;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 local_80;
  byte *local_78;
  uint local_70;
  
  local_1b8 = (undefined1 *)((long)&uStack_1b0 + 4);
  local_1a8 = (undefined1 *)((long)&uStack_1a0 + 4);
  uStack_1b0 = 0;
  local_198 = (undefined1 *)((long)&local_190 + 4);
  uStack_1a0 = 0;
  local_188 = (undefined1 *)((long)&local_180 + 4);
  lStack_130 = 0;
  local_138 = 0;
  local_128 = 0;
  local_178 = (undefined1 *)((long)&local_170 + 4);
  local_168 = (undefined1 *)((long)&local_160 + 4);
  local_158 = (undefined1 *)((long)&local_150 + 4);
  local_148 = (undefined1 *)((long)&local_140 + 4);
  local_190 = 0;
  local_120 = (long)&local_118 + 4;
  local_110 = (long)&local_108 + 4;
  local_180 = 0;
  local_e8 = (long)&local_e0 + 4;
  local_d8 = (long)&local_d0 + 4;
  local_170 = 0;
  local_160 = 0;
  local_150 = 0;
  local_140 = 0;
  local_118 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_e0 = 0;
  local_d0 = 0;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  local_80 = 0;
  local_88 = 0;
  local_228 = (long *)&DAT_002930b0;
  local_220 = 1;
                    /* try { // try from 00ebed48 to 00ebed53 has its CatchHandler @ 00ebfe58 */
  FUN_0121cc9c(&local_1b8,&local_228);
  local_220 = 1;
  local_228 = (long *)&DAT_00281d28;
                    /* try { // try from 00ebed68 to 00ebed6f has its CatchHandler @ 00ebfe54 */
  FUN_0121cc9c(&local_1a8,&local_228);
  local_1c8 = &DAT_00294669;
  local_1c0 = 3;
                    /* try { // try from 00ebed88 to 00ebedbb has its CatchHandler @ 00ebfea8 */
  lVar10 = FUN_008f6710(param_2 + 0x20,&local_1c8);
  plVar17 = *(long **)(lVar10 + 8);
  local_228 = (long *)&DAT_002bc31a;
  if (plVar17 != (long *)0x0) {
    local_228 = plVar17;
  }
  local_220 = *(undefined4 *)((long)plVar17 + -4);
  FUN_0121cc9c(&local_198,&local_228);
  local_228 = (long *)&DAT_002aa829;
  local_220 = 1;
                    /* try { // try from 00ebedd4 to 00ebeddb has its CatchHandler @ 00ebfe50 */
  FUN_0121cc9c(&local_188,&local_228);
  local_228 = (long *)&DAT_002a7e70;
  local_220 = 2;
                    /* try { // try from 00ebedf4 to 00ebedfb has its CatchHandler @ 00ebfe4c */
  FUN_0121cc9c(&local_178,&local_228);
  local_228 = (long *)&DAT_00276b44;
  local_220 = 3;
                    /* try { // try from 00ebee14 to 00ebee1b has its CatchHandler @ 00ebfe48 */
  FUN_0121cc9c(&local_168,&local_228);
  local_228 = (long *)0x2bd5a2;
  local_220 = 9;
                    /* try { // try from 00ebee34 to 00ebee3b has its CatchHandler @ 00ebfe44 */
  FUN_0121cc9c(&local_158,&local_228);
  local_228 = (long *)0x285b55;
  _local_220 = CONCAT44(uStack_21c,0xb);
                    /* try { // try from 00ebee54 to 00ebee5b has its CatchHandler @ 00ebfe40 */
  FUN_0121cc9c(&local_148,&local_228);
                    /* try { // try from 00ebee5c to 00ebee63 has its CatchHandler @ 00ebfe68 */
  local_1d0 = operator_new(0x20);
  *local_1d0 = (long)local_1d0 + 0xc;
  local_1d0[1] = 0;
  local_1d0[2] = (long)local_1d0 + 0x1c;
  local_1d0[3] = 0;
  if ((int)local_128 == local_128._4_4_) {
                    /* try { // try from 00ebee94 to 00ebee9f has its CatchHandler @ 00ebfe14 */
    FUN_00d57180(&lStack_130,(long)(int)local_128,0,local_1d0,1);
    iVar9 = (int)local_128;
  }
  else {
    iVar9 = (int)local_128 + 1;
    *(long **)(lStack_130 + (long)(int)local_128 * 8) = local_1d0;
    local_128 = CONCAT44(local_128._4_4_,iVar9);
  }
  local_1d0 = (long *)0xffffffffffffffff;
  local_228 = (long *)&DAT_002930b0;
  local_220 = 1;
                    /* try { // try from 00ebeed8 to 00ebeedf has its CatchHandler @ 00ebfe3c */
  FUN_0121cc9c(*(undefined8 *)(lStack_130 + (long)(iVar9 + -1) * 8),&local_228);
  local_228 = (long *)&DAT_002930b0;
  local_220 = 1;
                    /* try { // try from 00ebeefc to 00ebef07 has its CatchHandler @ 00ebfe38 */
  FUN_0121cc9c(*(long *)(lStack_130 + (long)(int)local_128 * 8 + -8) + 0x10,&local_228);
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar30 = 0;
    do {
      plVar31 = *(long **)(*(long *)(param_2 + 0x10) + uVar30 * 8);
      local_228 = (long *)0x2b2686;
      local_220 = 0xf;
      plVar17 = plVar31 + 2;
                    /* try { // try from 00ebefec to 00ebeffb has its CatchHandler @ 00ebfef4 */
      uVar8 = FUN_0122bc3c(plVar17,&local_228,0xffffffff);
      if ((int)uVar8 < 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = *(long *)(*plVar17 + (ulong)uVar8 * 8);
      }
      local_228 = (long *)0x270d52;
      local_220 = 0xd;
                    /* try { // try from 00ebf01c to 00ebf02b has its CatchHandler @ 00ebfef0 */
      uVar8 = FUN_0122bc3c(plVar17,&local_228,0xffffffff);
      if ((int)uVar8 < 0) {
        local_338 = 0;
      }
      else {
        local_338 = *(long *)(*plVar17 + (ulong)uVar8 * 8);
      }
      local_228 = (long *)0x2cac0e;
      local_220 = 0xe;
                    /* try { // try from 00ebf058 to 00ebf067 has its CatchHandler @ 00ebfeec */
      uVar8 = FUN_0122bc3c(plVar17,&local_228,0xffffffff);
      if ((int)uVar8 < 0) {
        lVar26 = 0;
      }
      else {
        lVar26 = *(long *)(*plVar17 + (ulong)uVar8 * 8);
      }
      local_228 = (long *)0x273fd2;
      local_220 = 0xe;
                    /* try { // try from 00ebf090 to 00ebf09f has its CatchHandler @ 00ebfee8 */
      uVar8 = FUN_0122bc3c(plVar17,&local_228,0xffffffff);
      if ((int)uVar8 < 0) {
        local_340 = 0;
      }
      else {
        local_340 = *(long *)(*plVar17 + (ulong)uVar8 * 8);
      }
      plVar17 = (long *)*plVar31;
      if (*(int *)((long)plVar17 + -4) == 0xb) {
        if (((lVar10 != 0) &&
            (*plVar17 == 0x746e6f633a6e696a && *(long *)((long)plVar17 + 3) == 0x746e65746e6f633a))
           && ((local_338 != 0 || ((lVar26 != 0 || (local_340 != 0)))))) {
                    /* try { // try from 00ebf120 to 00ebf12b has its CatchHandler @ 00ebfeac */
          plVar17 = operator_new(0x2e8);
          *plVar17 = (long)plVar17 + 0xc;
          plVar17[1] = 0;
          plVar17[2] = (long)plVar17 + 0x1c;
          plVar17[3] = 0;
          plVar17[9] = 0;
          plVar17[8] = 0;
          plVar17[0xb] = 0;
          plVar17[10] = 0;
          plVar17[4] = (long)plVar17 + 0x2c;
          plVar17[5] = 0;
          plVar17[6] = (long)plVar17 + 0x3c;
          plVar17[7] = 0;
          plVar17[10] = (long)plVar17 + 0x5c;
          memset(plVar17 + 0xc,0,600);
          plVar17[0xe] = (long)plVar17 + 0x7c;
          plVar17[0x10] = (long)plVar17 + 0x8c;
          plVar17[0x3f] = 0;
          plVar17[0x3e] = 0;
          plVar17[0x29] = 0;
          plVar17[0x28] = 0;
          plVar17[0x2f] = 0;
          plVar17[0x2e] = 0;
          plVar17[0x24] = (long)plVar17 + 300;
          plVar17[0x2e] = (long)plVar17 + 0x17c;
          plVar17[0x48] = (long)plVar17 + 0x24c;
          plVar17[0x34] = (long)plVar17 + 0x1ac;
          plVar17[0x1a] = (long)plVar17 + 0xdc;
          plVar17[0x3a] = (long)plVar17 + 0x1dc;
          plVar17[0x22] = (long)plVar17 + 0x11c;
          plVar17[0x30] = (long)plVar17 + 0x18c;
          plVar17[0x3e] = (long)plVar17 + 0x1fc;
          plVar17[0x18] = (long)plVar17 + 0xcc;
          plVar17[0x40] = (long)plVar17 + 0x20c;
          plVar17[0x32] = (long)plVar17 + 0x19c;
          plVar17[0x39] = 0;
          plVar17[0x38] = 0;
          plVar17[0x42] = (long)plVar17 + 0x21c;
          plVar17[0x38] = (long)plVar17 + 0x1cc;
          plVar17[0x13] = 0;
          plVar17[0x12] = 0;
          plVar17[0x15] = 0;
          plVar17[0x14] = 0;
          plVar17[0x44] = (long)plVar17 + 0x22c;
          plVar17[0x17] = 0;
          plVar17[0x16] = 0;
          plVar17[0x1c] = 0;
          plVar17[0x1d] = 0;
          plVar17[0x46] = (long)plVar17 + 0x23c;
          *(undefined1 *)(plVar17 + 0x1e) = 0;
          plVar17[0x1f] = 0;
          plVar17[0x20] = 0;
          *(undefined4 *)(plVar17 + 0x21) = 0;
          plVar17[0x4c] = (long)plVar17 + 0x26c;
          plVar17[0x27] = 0;
          plVar17[0x26] = 0;
          plVar17[0x2b] = 0;
          plVar17[0x2a] = 0;
          plVar17[0x2d] = 0;
          plVar17[0x2c] = 0;
          plVar17[0x5a] = 0;
          plVar17[0x59] = 0;
          plVar17[0x5c] = 0;
          plVar17[0x5b] = 0;
          plVar17[0x58] = 0;
          plVar17[0x57] = 0;
          plVar17[0x37] = 0;
          plVar17[0x36] = 0;
          plVar17[0x3d] = 0;
          plVar17[0x3c] = 0;
          plVar17[0x4a] = (long)plVar17 + 0x25c;
          local_1e8 = "media";
          plVar17[0x4e] = (long)plVar17 + 0x27c;
          *(undefined4 *)(plVar17 + 0x56) = 0;
          plVar17[0x53] = 0;
          plVar17[0x52] = 0;
          plVar17[0x55] = 0;
          plVar17[0x54] = 0;
          local_1e0 = 5;
                    /* try { // try from 00ebf290 to 00ebf2c3 has its CatchHandler @ 00ebfec4 */
          local_1d8 = plVar17;
          lVar11 = FUN_008f6710(lVar10 + 0x20,&local_1e8);
          plVar17 = *(long **)(lVar11 + 8);
          local_228 = (long *)&DAT_002bc31a;
          if (plVar17 != (long *)0x0) {
            local_228 = plVar17;
          }
          local_220 = *(int *)((long)plVar17 + -4);
          FUN_0121cc9c(local_1d8,&local_228);
          if ((int)local_1d8[1] != 0) {
            plVar17 = (long *)(lVar10 + 0x10);
            if (*(int *)(lVar10 + 0x18) != 0) {
              uVar28 = 0;
              do {
                puVar29 = *(undefined8 **)(*plVar17 + uVar28 * 8);
                puVar1 = puVar29 + 4;
                local_1f8 = &DAT_00286a4e;
                local_1f0 = 2;
                    /* try { // try from 00ebf35c to 00ebf367 has its CatchHandler @ 00ebfefc */
                lVar11 = FUN_008f6710(puVar1,&local_1f8);
                plVar18 = (long *)*puVar29;
                if (((*(int *)((long)plVar18 + -4) == 0x10) &&
                    (*plVar18 == 0x6c7961703a707472 && plVar18[1] == 0x657079742d64616f)) &&
                   (*(int *)(*(long *)(lVar11 + 8) + -4) != 0)) {
                  local_230 = 0;
                  local_22c[0] = 0;
                  local_240 = 0;
                  uStack_210 = 0;
                  local_220 = 0;
                  uStack_21c = 0;
                  local_23c[0] = 0;
                  local_208 = 0;
                  uStack_200 = 0;
                  local_250 = 0;
                  local_24c[0] = 0;
                  pbVar19 = *(byte **)(lVar11 + 8);
                  local_268 = (byte *)&DAT_002bc31a;
                  if (pbVar19 != (byte *)0x0) {
                    local_268 = pbVar19;
                  }
                  local_260 = *(undefined4 *)(pbVar19 + -4);
                    /* try { // try from 00ebf418 to 00ebf42b has its CatchHandler @ 00ebfebc */
                  local_258 = local_24c;
                  local_248 = local_23c;
                  local_238 = local_22c;
                  local_228 = (long *)&uStack_21c;
                  local_218 = (undefined1 *)((long)&uStack_210 + 4);
                  FUN_012035ac(&local_238,&local_248,&local_258,&local_268);
                  local_278 = &DAT_0028ce4e;
                  local_270 = 4;
                    /* try { // try from 00ebf440 to 00ebf44b has its CatchHandler @ 00ebfeb8 */
                  lVar12 = FUN_008f6710(puVar1,&local_278);
                  local_288 = "clockrate";
                  local_280 = 9;
                    /* try { // try from 00ebf464 to 00ebf46f has its CatchHandler @ 00ebfeb4 */
                  lVar13 = FUN_008f6710(puVar1,&local_288);
                  local_298 = "channels";
                  local_290 = 8;
                    /* try { // try from 00ebf488 to 00ebf497 has its CatchHandler @ 00ebfeb0 */
                  lVar14 = FUN_008f6710(puVar1,&local_298);
                  if (local_230 != 0) {
                    uVar8 = *(uint *)(*(byte **)(lVar12 + 8) + -4);
                    if (uVar8 != 0) {
                      pbVar19 = (byte *)&DAT_002bc31a;
                      if (local_238 != (byte *)0x0) {
                        pbVar19 = local_238;
                      }
                      uVar24 = uVar8;
                      if ((int)local_230 <= (int)uVar8) {
                        uVar24 = local_230;
                      }
                      uVar23 = (ulong)uVar24;
                      pbVar21 = *(byte **)(lVar12 + 8);
                      do {
                        uVar23 = uVar23 - 1;
                        bVar5 = *pbVar19;
                        bVar6 = *pbVar21;
                        uVar24 = bVar5 | 0x20;
                        if (0x19 < bVar5 - 0x41) {
                          uVar24 = (uint)bVar5;
                        }
                        uVar25 = bVar6 | 0x20;
                        if (0x19 < bVar6 - 0x41) {
                          uVar25 = (uint)bVar6;
                        }
                        pcVar2 = &DAT_002cdcd4;
                        if (uVar25 <= uVar24) {
                          pcVar2 = "\x01";
                        }
                        pcVar3 = "";
                        if (uVar24 != uVar25) {
                          pcVar3 = pcVar2;
                        }
                      } while ((*pcVar3 == '\0') &&
                              (pbVar21 = pbVar21 + 1, pbVar19 = pbVar19 + 1, uVar23 != 0));
                      if (*pcVar3 == '\0') {
                        pcVar2 = &DAT_002cdcd4;
                        if ((int)uVar8 <= (int)local_230) {
                          pcVar2 = "\x01";
                        }
                        pcVar3 = "";
                        if (local_230 != uVar8) {
                          pcVar3 = pcVar2;
                        }
                        if (*pcVar3 == '\0') goto LAB_00ebf574;
                      }
                      local_230 = 0;
                      *local_238 = 0;
                      local_240 = 0;
                      *local_248 = 0;
                      local_250 = 0;
                      *local_258 = 0;
                    }
                  }
LAB_00ebf574:
                  uVar8 = *(uint *)(*(byte **)(lVar12 + 8) + -4);
                  if (uVar8 != 0) {
                    /* try { // try from 00ebf588 to 00ebf613 has its CatchHandler @ 00ebfec8 */
                    local_78 = *(byte **)(lVar12 + 8);
                    local_70 = uVar8;
                    FUN_0121cc9c(&local_238,&local_78);
                  }
                  uVar8 = local_230;
                  pbVar19 = local_238;
                  if (local_230 == 0) {
LAB_00ebf2f4:
                    FUN_0121c4d4(&local_258);
                    FUN_0121c4d4(&local_248);
                    FUN_0121c4d4(&local_238);
                  }
                  else {
                    local_70 = (uint)local_1d8[1];
                    local_78 = (byte *)&DAT_002bc31a;
                    if ((byte *)*local_1d8 != (byte *)0x0) {
                      local_78 = (byte *)*local_1d8;
                    }
                    FUN_0121cc9c(&local_228,&local_78);
                    local_70 = uVar8;
                    local_78 = (byte *)&DAT_002bc31a;
                    if (pbVar19 != (byte *)0x0) {
                      local_78 = pbVar19;
                    }
                    FUN_0121cc9c(&local_218,&local_78);
                    uVar8 = *(uint *)(*(byte **)(lVar13 + 8) + -4);
                    if (uVar8 != 0) {
                      local_78 = *(byte **)(lVar13 + 8);
                      local_70 = uVar8;
                      FUN_0121cc9c(&local_248,&local_78);
                    }
                    if (local_240 == 0) {
                    /* try { // try from 00ebf624 to 00ebf62f has its CatchHandler @ 00ebfe34 */
                      FUN_012039ec(&local_78,&local_228);
                      FUN_0121cd54(&local_248,&local_78,0,0x7fffffff);
                      FUN_0121c4d4(&local_78);
                      if (local_240 == 0) goto LAB_00ebf2f4;
                    }
                    local_78 = (byte *)&DAT_002bc31a;
                    if (local_248 != (byte *)0x0) {
                      local_78 = local_248;
                    }
                    /* try { // try from 00ebf668 to 00ebf66f has its CatchHandler @ 00ebfea4 */
                    local_70 = local_240;
                    uVar15 = FUN_0121b4a8(&local_78);
                    local_78 = &DAT_002ac057;
                    local_70 = 4;
                    /* try { // try from 00ebf688 to 00ebf693 has its CatchHandler @ 00ebfe74 */
                    lVar12 = FUN_00a5efbc(&local_208,&local_78);
                    lVar13 = *(long *)(lVar12 + 8);
                    *(undefined8 *)(lVar12 + 8) = uVar15;
                    if (*(int *)(lVar13 + -4) != 0) {
                      pvVar27 = (void *)(lVar13 + -8);
                      iVar9 = FUN_013a0a00(0xffffffff,pvVar27);
                      if (iVar9 == 1) {
                        operator_delete__(pvVar27);
                      }
                    }
                    uVar8 = *(uint *)(*(byte **)(lVar14 + 8) + -4);
                    if (uVar8 != 0) {
                    /* try { // try from 00ebf708 to 00ebf713 has its CatchHandler @ 00ebfec8 */
                      local_78 = *(byte **)(lVar14 + 8);
                      local_70 = uVar8;
                      FUN_0121cc9c(&local_258,&local_78);
                    }
                    if (local_250 != 0) {
                      local_70 = local_250;
                      local_78 = (byte *)&DAT_002bc31a;
                      if (local_258 != (byte *)0x0) {
                        local_78 = local_258;
                      }
                    /* try { // try from 00ebf738 to 00ebf73f has its CatchHandler @ 00ebfe60 */
                      uVar15 = FUN_0121b4a8(&local_78);
                      local_78 = (byte *)0x2930b2;
                      local_70 = 8;
                    /* try { // try from 00ebf758 to 00ebf763 has its CatchHandler @ 00ebfe5c */
                      lVar12 = FUN_00a5efbc(&local_208,&local_78);
                      lVar13 = *(long *)(lVar12 + 8);
                      *(undefined8 *)(lVar12 + 8) = uVar15;
                      if (*(int *)(lVar13 + -4) != 0) {
                        pvVar27 = (void *)(lVar13 + -8);
                        iVar9 = FUN_013a0a00(0xffffffff,pvVar27);
                        if (iVar9 == 1) {
                          operator_delete__(pvVar27);
                        }
                      }
                    }
                    FUN_0121c4d4(&local_258);
                    FUN_0121c4d4(&local_248);
                    FUN_0121c4d4(&local_238);
                    local_2a8 = "ptime";
                    local_2a0 = 5;
                    /* try { // try from 00ebf7f4 to 00ebf803 has its CatchHandler @ 00ebfe70 */
                    FUN_00ebff34(&local_228,puVar1,&local_2a8);
                    local_2b8 = "maxptime";
                    local_2b0 = 8;
                    /* try { // try from 00ebf818 to 00ebf827 has its CatchHandler @ 00ebfe6c */
                    FUN_00ebff34(&local_228,puVar1,&local_2b8);
                    plVar18 = puVar29 + 2;
                    uVar23 = 0xffffffff;
                    while( true ) {
                      local_2c8 = "rtp:parameter";
                      local_2c0 = 0xd;
                    /* try { // try from 00ebf844 to 00ebf853 has its CatchHandler @ 00ebff10 */
                      uVar8 = FUN_0122bc3c(plVar18,&local_2c8,uVar23);
                      uVar23 = (ulong)uVar8;
                      if ((int)uVar8 < 0) break;
                      local_2d8 = &DAT_0028ce4e;
                      local_2d0 = 4;
                    /* try { // try from 00ebf87c to 00ebf883 has its CatchHandler @ 00ebff0c */
                      lVar12 = FUN_008f6710(*(long *)(*plVar18 + uVar23 * 8) + 0x20,&local_2d8);
                      local_2e8 = "value";
                      local_2e0 = 5;
                    /* try { // try from 00ebf8ac to 00ebf8b3 has its CatchHandler @ 00ebff08 */
                      lVar13 = FUN_008f6710(*(long *)(*plVar18 + uVar23 * 8) + 0x20,&local_2e8);
                      pbVar19 = *(byte **)(lVar12 + 8);
                      local_78 = (byte *)&DAT_002bc31a;
                      if (pbVar19 != (byte *)0x0) {
                        local_78 = pbVar19;
                      }
                      local_70 = *(uint *)(pbVar19 + -4);
                    /* try { // try from 00ebf8d0 to 00ebf8db has its CatchHandler @ 00ebff04 */
                      lVar12 = FUN_00a5efbc(&local_208,&local_78);
                      lVar13 = *(long *)(lVar13 + 8);
                      if (*(int *)(lVar13 + -4) != 0) {
                        FUN_013a0a00(1,lVar13 + -8);
                      }
                      lVar14 = *(long *)(lVar12 + 8);
                      *(long *)(lVar12 + 8) = lVar13;
                      if (*(int *)(lVar14 + -4) != 0) {
                        pvVar27 = (void *)(lVar14 + -8);
                        iVar9 = FUN_013a0a00(0xffffffff,pvVar27);
                        if (iVar9 == 1) {
                          operator_delete__(pvVar27);
                        }
                      }
                    }
                    /* try { // try from 00ebf92c to 00ebf95b has its CatchHandler @ 00ebfec0 */
                    FUN_00ec0050(&local_228);
                    puVar20 = *(undefined4 **)(lVar11 + 8);
                    local_2f8 = &DAT_002bc31a;
                    if (puVar20 != (undefined4 *)0x0) {
                      local_2f8 = puVar20;
                    }
                    local_2f0 = puVar20[-1];
                    FUN_01204878(local_1d8,&local_2f8,&local_228);
                  }
                  FUN_006a769c(&local_208);
                  FUN_0121c4d4(&local_218);
                  FUN_0121c4d4(&local_228);
                }
                uVar28 = uVar28 + 1;
              } while (uVar28 != *(uint *)(lVar10 + 0x18));
            }
                    /* try { // try from 00ebf98c to 00ebf9bf has its CatchHandler @ 00ebfe64 */
            if (((int)local_1d8[9] != 0) &&
               ((((local_338 != 0 && (uVar28 = FUN_00ec04f8(local_1d8,local_338), (uVar28 & 1) != 0)
                  ) || ((local_340 != 0 &&
                        (uVar28 = FUN_00ec0fa0(local_1d8,local_340), (uVar28 & 1) != 0)))) ||
                ((lVar26 != 0 && (uVar28 = FUN_00ec1c48(local_1d8,lVar26), (uVar28 & 1) != 0)))))) {
              local_308 = "senders";
              local_300 = 7;
                    /* try { // try from 00ebf9dc to 00ebf9e7 has its CatchHandler @ 00ebfe30 */
              FUN_00bbe674(&local_228,plVar31 + 4,&local_308);
              iVar9 = *(int *)((long)local_228 + -4);
              plVar31 = (long *)&DAT_002bc31a;
              if (local_228 != (long *)0x0) {
                plVar31 = local_228;
              }
              if (iVar9 != 0) {
                if (iVar9 == 9) {
                  if (*plVar31 == 0x6f74616974696e69 && (char)plVar31[1] == 'r') {
                    uVar22 = 2;
                  }
                  else {
                    if (*plVar31 != 0x65646e6f70736572 || (char)plVar31[1] != 'r')
                    goto LAB_00ebfab4;
                    uVar22 = 3;
                  }
LAB_00ebfaac:
                  *(undefined4 *)(local_1d8 + 0x21) = uVar22;
                }
                else if (iVar9 == 4) {
                  if ((int)*plVar31 == 0x68746f62) {
                    uVar22 = 4;
                  }
                  else {
                    if ((int)*plVar31 != 0x656e6f6e) goto LAB_00ebfab4;
                    uVar22 = 1;
                  }
                  goto LAB_00ebfaac;
                }
LAB_00ebfab4:
                plVar31 = local_228 + -1;
                iVar9 = FUN_013a0a00(0xffffffff,plVar31);
                if (iVar9 == 1) {
                  operator_delete__(plVar31);
                }
              }
              local_228 = (long *)0x28c2bd;
              local_220 = 0xe;
                    /* try { // try from 00ebfae8 to 00ebfaf7 has its CatchHandler @ 00ebfe2c */
              uVar8 = FUN_0122bc3c(plVar17,&local_228,0xffffffff);
              plVar31 = local_1d8;
              if (((int)uVar8 < 0) || (lVar10 = *(long *)(*plVar17 + (ulong)uVar8 * 8), lVar10 == 0)
                 ) {
                local_1d8 = (long *)0x0;
                local_310 = plVar31;
                if ((int)local_80 == local_80._4_4_) {
                    /* try { // try from 00ebfb80 to 00ebfb8f has its CatchHandler @ 00ebfdf0 */
                  FUN_00d59034(&local_88,(long)(int)local_80,0,plVar31,1);
                }
                else {
                  *(long **)(local_88 + (long)(int)local_80 * 8) = plVar31;
                  local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
                }
                lVar10 = 0;
                bVar7 = true;
                pplVar16 = &local_310;
                local_310 = (long *)0x0;
LAB_00ebfd14:
                FUN_00d3d74c(pplVar16);
                local_228 = (long *)&DAT_00279729;
                local_220 = 7;
                    /* try { // try from 00ebfd40 to 00ebfd47 has its CatchHandler @ 00ebfe28 */
                FUN_0121cc9c(*(long *)(local_88 + (long)(int)local_80 * 8 + -8) + 0x30,&local_228);
                if (bVar7) goto LAB_00ebefc0;
              }
              else {
                uVar8 = *(uint *)(lVar10 + 0x28);
                lVar26 = *(long *)(lVar10 + 0x20);
                if (uVar8 != 0) {
                  uVar28 = 0;
                  do {
                    pvVar27 = (void *)**(undefined8 **)(lVar26 + uVar28 * 8);
                    iVar4 = *(int *)((long)pvVar27 + -4);
                    bVar7 = iVar4 == 8;
                    iVar9 = iVar4;
                    if (7 < iVar4) {
                      iVar9 = 8;
                    }
                    if (iVar9 != 0) {
                      iVar9 = memcmp(pvVar27,"required",(long)iVar9);
                      bVar7 = false;
                      if (iVar9 == 0) {
                        bVar7 = iVar4 == 8;
                      }
                    }
                    if (bVar7) goto LAB_00ebfbbc;
                    uVar28 = uVar28 + 1;
                  } while (uVar8 != uVar28);
LAB_00ebfca8:
                  plVar17 = local_1d8;
                    /* try { // try from 00ebfcac to 00ebfcb3 has its CatchHandler @ 00ebfe24 */
                  plVar31 = operator_new(0x2e8);
                    /* try { // try from 00ebfcc4 to 00ebfccb has its CatchHandler @ 00ebfe00 */
                  FUN_01209a3c(plVar31,plVar17);
                  if ((int)local_80 == local_80._4_4_) {
                    local_318 = plVar31;
                    /* try { // try from 00ebfce0 to 00ebfcf3 has its CatchHandler @ 00ebfdd0 */
                    FUN_00d59034(&local_88,(long)(int)local_80,0,plVar31,1);
                  }
                  else {
                    *(long **)(local_88 + (long)(int)local_80 * 8) = plVar31;
                    local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
                  }
                  bVar7 = false;
                  pplVar16 = &local_318;
                  local_318 = (long *)0x0;
                  goto LAB_00ebfd14;
                }
                uVar28 = 0;
LAB_00ebfbbc:
                if (((uint)uVar28 == uVar8) ||
                   (lVar26 = *(long *)(lVar26 + (long)(int)(uint)uVar28 * 8), lVar26 == 0))
                goto LAB_00ebfca8;
                pbVar21 = *(byte **)(lVar26 + 8);
                pbVar19 = (byte *)&DAT_002bc31a;
                if (pbVar21 != (byte *)0x0) {
                  pbVar19 = pbVar21;
                }
                if (*(int *)(pbVar21 + -4) == 1) {
                  if (*pbVar19 == 0x30) goto LAB_00ebfca8;
                }
                else if (*(int *)(pbVar21 + -4) == 5) {
                  bVar5 = pbVar19[4];
                  uVar8 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar8 = (uint)bVar5;
                  }
                  if (uVar8 == 0x65) {
                    bVar5 = pbVar19[3];
                    uVar8 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar8 = (uint)bVar5;
                    }
                    if (uVar8 == 0x73) {
                      bVar5 = pbVar19[2];
                      uVar8 = bVar5 | 0x20;
                      if (0x19 < bVar5 - 0x41) {
                        uVar8 = (uint)bVar5;
                      }
                      if (uVar8 == 0x6c) {
                        bVar5 = pbVar19[1];
                        uVar8 = bVar5 | 0x20;
                        if (0x19 < bVar5 - 0x41) {
                          uVar8 = (uint)bVar5;
                        }
                        if (uVar8 == 0x61) {
                          bVar5 = *pbVar19;
                          uVar8 = bVar5 | 0x20;
                          if (0x19 < bVar5 - 0x41) {
                            uVar8 = (uint)bVar5;
                          }
                          if (uVar8 == 0x66) goto LAB_00ebfca8;
                        }
                      }
                    }
                  }
                }
              }
                    /* try { // try from 00ebfd50 to 00ebfd57 has its CatchHandler @ 00ebfe24 */
              FUN_00ec207c(local_1d8,lVar10);
              local_320 = local_1d8;
              local_1d8 = (long *)0x0;
              if ((int)local_80 == local_80._4_4_) {
                    /* try { // try from 00ebfd74 to 00ebfd83 has its CatchHandler @ 00ebfde0 */
                FUN_00d59034(&local_88,(long)(int)local_80,0,local_320,1);
              }
              else {
                *(long **)(local_88 + (long)(int)local_80 * 8) = local_320;
                local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
              }
              local_320 = (long *)0x0;
              FUN_00d3d74c(&local_320);
              local_228 = (long *)&DAT_002a5f34;
              local_220 = 8;
                    /* try { // try from 00ebefb8 to 00ebefbf has its CatchHandler @ 00ebfe10 */
              FUN_0121cc9c(*(long *)(local_88 + (long)(int)local_80 * 8 + -8) + 0x30,&local_228);
            }
          }
LAB_00ebefc0:
          FUN_00d3d74c(&local_1d8);
        }
      }
      uVar30 = uVar30 + 1;
    } while (uVar30 != *(uint *)(param_2 + 0x18));
  }
  iVar9 = (int)local_80;
  if ((int)local_80 != 0) {
                    /* try { // try from 00ebfd90 to 00ebfd9b has its CatchHandler @ 00ebfe68 */
    FUN_0120c228(param_1,&local_1b8);
  }
  FUN_00d2e524(&local_1b8);
  return iVar9 != 0;
}

