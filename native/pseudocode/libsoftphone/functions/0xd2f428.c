// rea decompile_all
// name: FUN_00d2f428
// address: 0xd2f428
// body: available
// range: 0xd2f428-0xd2fdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd2fd80 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xd2fdb4 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d2f428(long param_1,undefined8 *param_2)

{
  pthread_mutex_t *ppVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  char cVar11;
  long lVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  char *pcVar17;
  float fVar18;
  char *local_308;
  undefined4 local_300;
  char *local_2f8;
  undefined4 local_2f0;
  undefined *local_2e8;
  undefined4 local_2e0;
  char *local_2d8;
  undefined4 local_2d0;
  char *local_2c8;
  undefined4 local_2c0;
  char *local_2b8;
  undefined4 local_2b0;
  int local_284;
  char *local_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined4 local_254;
  int iStack_250;
  undefined8 uStack_24c;
  undefined8 local_244;
  undefined4 local_23c;
  char local_238 [48];
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined8 local_1c4;
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  int local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  pthread_mutex_t *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  long lStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  pthread_mutex_t *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  
  lVar14 = *(long *)(param_1 + 0x14e0);
  lVar15 = *(long *)(param_1 + 0x1500);
  bVar6 = *(long *)(param_1 + 0x1378) == 0;
  bVar7 = *(long *)(param_1 + 0x1398) == 0;
  pcVar17 = (char *)(param_1 + 0x11d4);
  uStack_100 = 0;
  uStack_118 = 0;
  local_120 = 0;
  local_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_144 = 0;
  local_150 = 0;
  local_14c = 0;
  uStack_168 = 0;
  local_170 = 0;
  if (bVar6 || bVar7) {
LAB_00d2f664:
    bVar4 = 0;
  }
  else {
    ppVar1 = (pthread_mutex_t *)(param_1 + 0x5d0);
    local_a0 = ppVar1;
                    /* try { // try from 00d2f4bc to 00d2f4c3 has its CatchHandler @ 00d2fe04 */
    iVar8 = pthread_mutex_lock(ppVar1);
    uStack_88 = 0x17600000043;
    local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    if (iVar8 != 0) {
                    /* try { // try from 00d2fd54 to 00d2fd83 has its CatchHandler @ 00d2fe04 */
      uVar10 = FUN_01236a60(iVar8);
      local_2b0 = 0x31;
      local_2b8 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
      FUN_01236684(iVar8,uVar10,&local_2b8,&local_90);
    }
    uVar10 = *(undefined8 *)(param_1 + 0x670);
    param_2[1] = *(undefined8 *)(param_1 + 0x678);
    *param_2 = uVar10;
    if (*(long *)(param_1 + 0x6c8) == 0) {
      param_2[2] = 0;
      param_2[3] = 0;
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      *(int *)(param_2 + 4) = *(int *)(*(long *)(param_1 + 0x6c8) + 8) * 1000;
                    /* try { // try from 00d2f504 to 00d2f52f has its CatchHandler @ 00d2fe0c */
      FUN_00d68a34(param_1 + 0x680,param_2);
    }
    FUN_00d68a70(param_1 + 0x6a8,param_2);
    FUN_00d68abc(param_1 + 0x6bc,param_2);
    pcVar16 = (char *)(param_2 + 7);
    local_2b8 = (char *)(param_1 + 0x634);
    *(undefined8 *)((long)param_2 + 0x2c) = *(undefined8 *)(param_1 + 0x628);
    uStack_88._0_4_ = 0xc;
    *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)(param_1 + 0x630);
    local_2b0 = 0xc;
    local_90 = pcVar16;
    FUN_00d0855c(&local_90,&local_2b8);
    uStack_1e8 = param_2[1];
    local_1f0 = *param_2;
    uStack_1e0 = param_2[2];
    param_2[0xe] = *(undefined8 *)(param_1 + 0x6a0);
    uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
    local_2b0 = 0xc;
    local_1c4 = *(undefined8 *)((long)param_2 + 0x2c);
    uStack_1d8 = (undefined4)param_2[3];
    local_1bc = *(undefined4 *)((long)param_2 + 0x34);
    uStack_1cc = *(undefined8 *)((long)param_2 + 0x24);
    local_90 = (char *)&local_1b8;
    local_1d4 = (undefined4)*(undefined8 *)((long)param_2 + 0x1c);
    uStack_1d0 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20);
    local_2b8 = pcVar16;
    FUN_00d0855c(&local_90,&local_2b8);
    uStack_180 = param_2[0xe];
    local_188 = param_2[0xd];
    uStack_1b0 = 0;
    local_1b8 = 0;
    uStack_1a0 = 0;
    local_1a8 = 0;
    uStack_190 = 0;
    local_198 = 0;
    param_2[0xd] = *(undefined8 *)(param_1 + 0x698);
                    /* try { // try from 00d2f5d4 to 00d2f5db has its CatchHandler @ 00d2fdfc */
    pthread_mutex_unlock(ppVar1);
    *param_2 = CONCAT44((int)((ulong)*param_2 >> 0x20) +
                        (int)((ulong)*(undefined8 *)(param_1 + 0x978) >> 0x20),
                        (int)*param_2 + (int)*(undefined8 *)(param_1 + 0x978));
    param_2[1] = CONCAT44((int)((ulong)param_2[1] >> 0x20) +
                          (int)((ulong)*(undefined8 *)(param_1 + 0x980) >> 0x20),
                          (int)param_2[1] + (int)*(undefined8 *)(param_1 + 0x980));
    *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x11d8) * 4 + 0x11dc) =
         *(undefined4 *)((long)param_2 + 0x24);
    iVar8 = (*(int *)(param_1 + 0x11d8) + 1) % 5;
    lVar12 = *(long *)(param_1 + 0x1378);
    *(int *)(param_1 + 0x11d8) = iVar8;
    *pcVar17 = *pcVar17 != '\0' || iVar8 == 0;
    if (*(int *)((long)param_2 + 0x2c) == *(int *)(lVar12 + 0x1288)) goto LAB_00d2f664;
    local_90 = (char *)(lVar12 + 0x1294);
    *(undefined8 *)(lVar12 + 0x1288) = *(undefined8 *)((long)param_2 + 0x2c);
    uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
    local_2b0 = 0xc;
    *(undefined4 *)(lVar12 + 0x1290) = *(undefined4 *)((long)param_2 + 0x34);
    local_2b8 = pcVar16;
    FUN_00d0855c(&local_90,&local_2b8);
    bVar4 = 1;
    *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x1210) * 4 + 0x1214) =
         *(undefined4 *)(*(long *)(param_1 + 0x1378) + 0x128c);
    iVar8 = (*(int *)(param_1 + 0x1210) + 1) % 5;
    *(int *)(param_1 + 0x1210) = iVar8;
    *(bool *)(param_1 + 0x120c) = *(char *)(param_1 + 0x120c) != '\0' || iVar8 == 0;
  }
  if (lVar14 == 0 || lVar15 == 0) {
    return param_2;
  }
  ppVar1 = (pthread_mutex_t *)(param_1 + 0x798);
  local_a0 = ppVar1;
                    /* try { // try from 00d2f714 to 00d2f71b has its CatchHandler @ 00d2fe00 */
  iVar8 = pthread_mutex_lock(ppVar1);
  uStack_88 = 0x17600000043;
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  if (iVar8 != 0) {
                    /* try { // try from 00d2fd88 to 00d2fdb7 has its CatchHandler @ 00d2fe00 */
    uVar10 = FUN_01236a60(iVar8);
    local_2b0 = 0x31;
    local_2b8 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
    FUN_01236684(iVar8,uVar10,&local_2b8,&local_90);
  }
  uStack_168 = *(undefined8 *)(param_1 + 0x840);
  local_170 = *(undefined8 *)(param_1 + 0x838);
  if (*(long *)(param_1 + 0x890) == 0) {
    local_160 = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    local_150 = 0;
  }
  else {
    local_150 = *(int *)(*(long *)(param_1 + 0x890) + 8) * 1000;
                    /* try { // try from 00d2f76c to 00d2f79f has its CatchHandler @ 00d2fe08 */
    FUN_00d68a34(param_1 + 0x848,&local_170);
  }
  FUN_00d68a70(param_1 + 0x870,&local_170);
  FUN_00d68abc(param_1 + 0x884,&local_170);
  uStack_13c = *(undefined4 *)(param_1 + 0x7f8);
  local_144 = (int)*(undefined8 *)(param_1 + 0x7f0);
  uStack_140 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x7f0) >> 0x20);
  local_2b8 = (char *)(param_1 + 0x7fc);
  uStack_88._0_4_ = 0xc;
  local_2b0 = 0xc;
  local_90 = (char *)&uStack_138;
  FUN_00d0855c(&local_90,&local_2b8);
  uStack_100 = *(undefined8 *)(param_1 + 0x868);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_2b0 = 0xc;
  local_244 = CONCAT44(uStack_140,local_144);
  uStack_268 = uStack_168;
  local_270 = local_170;
  uStack_258 = uStack_158;
  uStack_260 = local_160;
  uStack_24c = CONCAT44(uStack_148,local_14c);
  local_90 = local_238;
  local_23c = uStack_13c;
  local_254 = uStack_154;
  iStack_250 = local_150;
  local_2b8 = (char *)&uStack_138;
  FUN_00d0855c(&local_90,&local_2b8);
  uStack_200 = uStack_100;
  local_208 = local_108;
  local_238[8] = '\0';
  local_238[9] = '\0';
  local_238[10] = '\0';
  local_238[0xb] = '\0';
  local_238[0xc] = '\0';
  local_238[0xd] = '\0';
  local_238[0xe] = '\0';
  local_238[0xf] = '\0';
  local_238[0] = '\0';
  local_238[1] = '\0';
  local_238[2] = '\0';
  local_238[3] = '\0';
  local_238[4] = '\0';
  local_238[5] = '\0';
  local_238[6] = '\0';
  local_238[7] = '\0';
  local_238[0x18] = '\0';
  local_238[0x19] = '\0';
  local_238[0x1a] = '\0';
  local_238[0x1b] = '\0';
  local_238[0x1c] = '\0';
  local_238[0x1d] = '\0';
  local_238[0x1e] = '\0';
  local_238[0x1f] = '\0';
  local_238[0x10] = '\0';
  local_238[0x11] = '\0';
  local_238[0x12] = '\0';
  local_238[0x13] = '\0';
  local_238[0x14] = '\0';
  local_238[0x15] = '\0';
  local_238[0x16] = '\0';
  local_238[0x17] = '\0';
  local_238[0x28] = '\0';
  local_238[0x29] = '\0';
  local_238[0x2a] = '\0';
  local_238[0x2b] = '\0';
  local_238[0x2c] = '\0';
  local_238[0x2d] = '\0';
  local_238[0x2e] = '\0';
  local_238[0x2f] = '\0';
  local_238[0x20] = '\0';
  local_238[0x21] = '\0';
  local_238[0x22] = '\0';
  local_238[0x23] = '\0';
  local_238[0x24] = '\0';
  local_238[0x25] = '\0';
  local_238[0x26] = '\0';
  local_238[0x27] = '\0';
                    /* try { // try from 00d2f844 to 00d2f84b has its CatchHandler @ 00d2fdf8 */
  pthread_mutex_unlock(ppVar1);
  iVar5 = local_144;
  *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x11f4) * 4 + 0x11f8) = local_14c;
  iVar8 = (*(int *)(param_1 + 0x11f4) + 1) % 5;
  lVar14 = *(long *)(param_1 + 0x14e0);
  *(int *)(param_1 + 0x11f4) = iVar8;
  *(bool *)(param_1 + 0x11f0) = *(char *)(param_1 + 0x11f0) != '\0' || iVar8 == 0;
  iVar8 = *(int *)(lVar14 + 0x1288);
  if (local_144 != iVar8) {
    *(undefined4 *)(lVar14 + 0x1290) = uStack_13c;
    uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
    local_90 = (char *)(lVar14 + 0x1294);
    *(ulong *)(lVar14 + 0x1288) = CONCAT44(uStack_140,local_144);
    local_2b0 = 0xc;
    local_2b8 = (char *)&uStack_138;
    FUN_00d0855c(&local_90,&local_2b8);
    *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x122c) * 4 + 0x1230) =
         *(undefined4 *)(*(long *)(param_1 + 0x14e0) + 0x128c);
    iVar3 = (*(int *)(param_1 + 0x122c) + 1) % 5;
    *(int *)(param_1 + 0x122c) = iVar3;
    *(bool *)(param_1 + 0x1228) = *(char *)(param_1 + 0x1228) != '\0' || iVar3 == 0;
  }
  if (bVar6 || bVar7) {
    return param_2;
  }
  if (*(int *)(param_1 + 0xa38) != 0 || *(int *)(param_1 + 0xa3c) != 0) {
    return param_2;
  }
  pcVar16 = (char *)(param_1 + 0x120c);
  local_280 = "Incoming audio packet loss too high.";
  local_278 = 0x24;
  uStack_274 = 0;
  if (*pcVar16 == '\0') {
    if (*pcVar17 == '\0') goto LAB_00d2f9f0;
                    /* try { // try from 00d2f9d4 to 00d2f9db has its CatchHandler @ 00d2fdd0 */
    local_284 = FUN_00d2fe20(pcVar17);
    if (local_284 < 2) {
      cVar11 = *pcVar16;
      goto LAB_00d2f98c;
    }
  }
  else {
    cVar11 = '\x01';
LAB_00d2f98c:
    local_278 = 0x2d;
    local_280 = "Reported outgoing audio packet loss too high.";
                    /* try { // try from 00d2f9b4 to 00d2f9bb has its CatchHandler @ 00d2fdd4 */
    if ((!(bool)(bVar4 & cVar11 != '\0')) || (local_284 = FUN_00d2fe20(pcVar16), local_284 < 2)) {
LAB_00d2f9f0:
      local_278 = 0x24;
      pcVar17 = (char *)(param_1 + 0x1228);
      local_280 = "Incoming video packet loss too high.";
                    /* try { // try from 00d2fb14 to 00d2fb1b has its CatchHandler @ 00d2fdc8 */
      if ((*pcVar17 != '\0') ||
         ((*(char *)(param_1 + 0x11f0) == '\0' ||
          (local_284 = FUN_00d2fe20((char *)(param_1 + 0x11f0)), local_284 < 5)))) {
        local_278 = 0x2d;
        local_280 = "Reported outgoing video packet loss too high.";
        if (iVar5 == iVar8) {
          if (!(bool)(bVar4 | iVar5 != iVar8)) {
            return param_2;
          }
        }
        else {
                    /* try { // try from 00d2fa44 to 00d2fa4b has its CatchHandler @ 00d2fdcc */
          if ((*pcVar17 != '\0') && (local_284 = FUN_00d2fe20(pcVar17), 4 < local_284))
          goto LAB_00d2fb28;
        }
        if (*pcVar16 == '\0') {
          return param_2;
        }
                    /* try { // try from 00d2fa60 to 00d2fa9b has its CatchHandler @ 00d2fde0 */
        iVar8 = FUN_00d2fe20(pcVar16);
        if (1 < iVar8) {
          return param_2;
        }
        if (*pcVar17 == '\0') {
          return param_2;
        }
        iVar8 = FUN_00d2fe20(pcVar17);
        if (2 < iVar8) {
          return param_2;
        }
        uVar9 = FUN_00dcb1bc(0x3f8ccccd,*(undefined8 *)(param_1 + 0x1500));
        if ((uVar9 & 1) == 0) {
          return param_2;
        }
                    /* try { // try from 00d2faa4 to 00d2fabb has its CatchHandler @ 00d2fdb8 */
        FUN_00d0ab58(&local_2b8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1ae0000002a,
                     param_1 + 0x10);
        if (local_2b8 != (char *)0x0) {
                    /* try { // try from 00d2fac4 to 00d2fb07 has its CatchHandler @ 00d2fdbc */
          uVar10 = FUN_00d2d5fc(param_1,&local_2b8);
          local_2f0 = 0x19;
          local_2f8 = "Rtp::Session::updateStats";
          uVar10 = FUN_008b4804(uVar10,&local_2f8);
          local_300 = 0x4f;
          local_308 = 
          "\nGood reception conditions detected.\nIncreasing outgoing video bit rate by 10%.";
          FUN_008b4804(uVar10,&local_308);
        }
        goto LAB_00d2fd20;
      }
    }
  }
LAB_00d2fb28:
  fVar18 = (float)NEON_fminnm((float)local_284 / -100.0 + 1.0,0x3f666666);
  if (fVar18 <= 0.5) {
    fVar18 = 0.5;
  }
                    /* try { // try from 00d2fb5c to 00d2fb63 has its CatchHandler @ 00d2fddc */
  uVar9 = FUN_00dcb1bc(fVar18,*(undefined8 *)(param_1 + 0x1500));
  if ((uVar9 & 1) == 0) {
    return param_2;
  }
                    /* try { // try from 00d2fb68 to 00d2fb93 has its CatchHandler @ 00d2fdd8 */
  uVar10 = FUN_0108f990(0);
  FUN_01092b54(&local_2b8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x1940000002a,param_1 + 0x10,
               0,uVar10);
  if (local_2b8 != (char *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_b0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar13 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar13 = 3;
      local_b0 = &DAT_002873af;
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar13);
    uStack_98 = 3;
    local_90 = "State";
    uStack_88._0_4_ = 5;
    local_a0 = (pthread_mutex_t *)&DAT_0029b1fb;
                    /* try { // try from 00d2fc00 to 00d2fca3 has its CatchHandler @ 00d2fde4 */
    FUN_008bcf9c(&local_2b8,&local_90,&local_a0,&local_b0);
    pcVar17 = local_2b8;
    local_f0 = &DAT_0029b1fb;
    local_90 = (char *)0x0;
    uStack_88 = (ulong)uStack_88._4_4_ << 0x20;
    uStack_e8 = 3;
    uStack_a8 = CONCAT44(uStack_e4,3);
    local_a0 = (pthread_mutex_t *)0x0;
    uStack_98 = 0;
    local_b0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    pcVar17 = pcVar17 + 0x40;
    lStack_b8 = uStack_88;
    local_c0 = local_90;
    FUN_0117db64(pcVar17,&local_c0);
    uStack_d8 = CONCAT44(uStack_94,uStack_98);
    local_c8 = 0x19;
    local_d0 = "Rtp::Session::updateStats";
    local_e0 = local_a0;
    FUN_0117d7a0(pcVar17,&local_d0,&local_e0);
    FUN_0117dc58(pcVar17,&local_f0);
    local_2c0 = 0x2e;
    local_2c8 = "\n%{}\nReducing outgoing video bit rate by %{}%.";
    local_90 = (char *)CONCAT44(local_90._4_4_,(int)((1.0 - fVar18) * 100.0));
                    /* try { // try from 00d2fcd4 to 00d2fce7 has its CatchHandler @ 00d2fdc4 */
    uVar10 = FUN_00d2ff64(&local_2b8,&local_2c8,&local_280,&local_90);
    local_2d8 = "Packet Loss";
    local_2d0 = 0xb;
    local_2e8 = &DAT_002852ff;
    local_2e0 = 4;
                    /* try { // try from 00d2fd10 to 00d2fd1f has its CatchHandler @ 00d2fdc0 */
    FUN_008e24ac(uVar10,&local_2d8,&local_2e8,&local_284);
  }
LAB_00d2fd20:
  FUN_0109275c(&local_2b8);
  return param_2;
}

