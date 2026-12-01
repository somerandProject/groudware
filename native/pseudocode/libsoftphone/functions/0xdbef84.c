// rea decompile_all
// name: FUN_00dbef84
// address: 0xdbef84
// body: available
// range: 0xdbef84-0xdbf36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dbef84(long param_1)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  int local_220c;
  undefined1 *local_2208;
  undefined4 local_2200;
  ulong local_21f8;
  socklen_t local_21ec;
  sockaddr local_21e8 [8];
  pthread_mutex_t *local_2168;
  undefined1 local_2160 [8];
  undefined4 local_2158;
  undefined8 local_2154;
  undefined8 uStack_214c;
  undefined2 local_2144;
  undefined1 *local_2140;
  undefined8 uStack_2138;
  char *local_2130;
  undefined4 local_2128;
  fd_set local_2120;
  undefined1 auStack_20a0 [8192];
  char *local_a0;
  undefined4 local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  
  lVar1 = param_1 + 0x10;
  local_220c = 0;
LAB_00dbefe0:
  do {
                    /* try { // try from 00dbefe0 to 00dbefe7 has its CatchHandler @ 00dbf3bc */
    FUN_0132b680(lVar1);
    lVar7 = *(long *)(param_1 + 8);
                    /* try { // try from 00dbefec to 00dbeff3 has its CatchHandler @ 00dbf3b8 */
    FUN_0132b91c(lVar1);
    if (lVar7 == 0) {
      uVar6 = 1;
LAB_00dbf33c:
                    /* try { // try from 00dbf33c to 00dbf343 has its CatchHandler @ 00dbf378 */
      FUN_012339fc(0xffffffff);
      return uVar6;
    }
    local_2120.fds_bits[0xd] = 0;
    local_2120.fds_bits[0xc] = 0;
    local_2120.fds_bits[0xf] = 0;
    local_2120.fds_bits[0xe] = 0;
    local_2120.fds_bits[9] = 0;
    local_2120.fds_bits[8] = 0;
    local_2120.fds_bits[0xb] = 0;
    local_2120.fds_bits[10] = 0;
    local_2120.fds_bits[5] = 0;
    local_2120.fds_bits[4] = 0;
    local_2120.fds_bits[7] = 0;
    local_2120.fds_bits[6] = 0;
    local_2120.fds_bits[1] = 0;
    local_2120.fds_bits[0] = 0;
    local_2120.fds_bits[3] = 0;
    local_2120.fds_bits[2] = 0;
                    /* try { // try from 00dbf00c to 00dbf017 has its CatchHandler @ 00dbf3a0 */
    FUN_0132b0e0(&local_2168,param_1 + 0xf8);
    iVar3 = 0;
    local_2120.fds_bits[0xd] = 0;
    local_2120.fds_bits[0xc] = 0;
    local_2120.fds_bits[0xf] = 0;
    local_2120.fds_bits[0xe] = 0;
    local_2120.fds_bits[9] = 0;
    local_2120.fds_bits[8] = 0;
    local_2120.fds_bits[0xb] = 0;
    local_2120.fds_bits[10] = 0;
    local_2120.fds_bits[5] = 0;
    local_2120.fds_bits[4] = 0;
    local_2120.fds_bits[7] = 0;
    local_2120.fds_bits[6] = 0;
    local_2120.fds_bits[1] = 0;
    local_2120.fds_bits[0] = 0;
    local_2120.fds_bits[3] = 0;
    local_2120.fds_bits[2] = 0;
    if (*(int *)(param_1 + 0x138) != 0) {
      piVar8 = *(int **)(param_1 + 0x130);
      lVar7 = (long)*(int *)(param_1 + 0x138) * 0x68;
      do {
        if (*piVar8 != -1) {
                    /* try { // try from 00dbf060 to 00dbf06b has its CatchHandler @ 00dbf3ec */
          __FD_SET_chk(*piVar8,&local_2120,0x80);
          iVar4 = *piVar8;
          if (*piVar8 <= iVar3) {
            iVar4 = iVar3;
          }
          iVar3 = iVar4;
        }
        piVar8 = piVar8 + 0x1a;
        lVar7 = lVar7 + -0x68;
      } while (lVar7 != 0);
    }
    local_21e8[0]._0_8_ = (pthread_mutex_t *)0x0;
    local_21e8[0].sa_data[6] = '\0';
    local_21e8[0].sa_data[7] = '\0';
    local_21e8[0].sa_data[8] = '\0';
    local_21e8[0].sa_data[9] = '\0';
    local_21e8[0].sa_data[10] = '\0';
    local_21e8[0].sa_data[0xb] = '\0';
    local_21e8[0].sa_data[0xc] = '\0';
    local_21e8[0].sa_data[0xd] = '\0';
                    /* try { // try from 00dbf084 to 00dbf097 has its CatchHandler @ 00dbf39c */
    iVar3 = select(iVar3 + 1,&local_2120,(fd_set *)0x0,(fd_set *)0x0,(timeval *)local_21e8);
                    /* try { // try from 00dbf0a0 to 00dbf0a3 has its CatchHandler @ 00dbf398 */
    iVar4 = pthread_mutex_unlock(local_2168);
    if (iVar3 != 0) {
      if (iVar3 == -1) {
        piVar8 = (int *)__errno(iVar4);
        if (*piVar8 != 4) {
          local_80 = "RTP UdpSocket: select failed, errno=%{}. Terminating socket thread\n";
          local_78 = 0x43;
                    /* try { // try from 00dbf2f8 to 00dbf307 has its CatchHandler @ 00dbf374 */
          local_90 = *piVar8;
          FUN_00652f40(&local_2168,&local_80,&local_90);
          local_21e8[0]._0_8_ = (pthread_mutex_t *)&DAT_002bc31a;
          if (local_2168 != (pthread_mutex_t *)0x0) {
            local_21e8[0]._0_8_ = local_2168;
          }
          local_21e8[0].sa_data[6] = local_2160[0];
          local_21e8[0].sa_data[7] = local_2160[1];
          local_21e8[0].sa_data[8] = local_2160[2];
          local_21e8[0].sa_data[9] = local_2160[3];
                    /* try { // try from 00dbf328 to 00dbf32f has its CatchHandler @ 00dbf36c */
          FUN_00c30fe4(local_21e8);
          FUN_0121c4d4(&local_2168);
          uVar6 = 2;
          goto LAB_00dbf33c;
        }
        local_2130 = "RTP UdpSocket: select failed - EINTR. Retry!\n";
        local_2128 = 0x2d;
                    /* try { // try from 00dbf0d8 to 00dbf0df has its CatchHandler @ 00dbf37c */
        FUN_00c30fe4(&local_2130);
                    /* try { // try from 00dbf0e0 to 00dbf0fb has its CatchHandler @ 00dbf380 */
        sched_yield();
      }
      else if (iVar3 < 1) {
        local_220c = 0;
      }
      else if (*(int *)(param_1 + 0x138) == 0) {
        local_220c = 0;
      }
      else {
        lVar9 = (long)*(int *)(param_1 + 0x138) * 0x68;
        lVar7 = *(long *)(param_1 + 0x130) + 8;
        do {
                    /* try { // try from 00dbf154 to 00dbf15f has its CatchHandler @ 00dbf3cc */
          iVar3 = __FD_ISSET_chk(*(undefined4 *)(lVar7 + -8),&local_2120,0x80);
          if (iVar3 != 0) {
            local_2160 = (undefined1  [8])0x0;
            local_2158 = 0;
            local_2144 = 0;
            uStack_2138 = 0;
            uStack_214c = 0;
            local_2154 = 0;
                    /* try { // try from 00dbf184 to 00dbf18b has its CatchHandler @ 00dbf3c8 */
            local_2168 = (pthread_mutex_t *)(local_2160 + 4);
            local_2140 = (undefined1 *)((long)&uStack_2138 + 4);
            FUN_01237c88(local_21e8);
            local_21ec = 0x80;
                    /* try { // try from 00dbf194 to 00dbf1bb has its CatchHandler @ 00dbf3d4 */
            local_21f8 = recvfrom(*(int *)(lVar7 + -8),auStack_20a0,0x2000,0,local_21e8,&local_21ec)
            ;
            FUN_01237eac(local_21e8,&local_2168);
            if (0 < (long)local_21f8) {
              uVar2 = *(long *)(param_1 + 0x150) + 1;
              *(ulong *)(param_1 + 0x150) = uVar2;
              *(ulong *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + local_21f8;
              if ((uVar2 < 0xf) || (uVar2 % 100 == 0)) {
                local_2200 = (undefined4)local_21f8;
                local_2208 = auStack_20a0;
                local_a0 = "Received RTP packet #%{} %{} > %{}, len=%{}, data=%{}\n";
                local_98 = 0x36;
                    /* try { // try from 00dbf230 to 00dbf24f has its CatchHandler @ 00dbf394 */
                FUN_00dc2118(&local_90,&local_a0,param_1 + 0x150,&local_2168,lVar7,&local_21f8,
                             &local_2208);
                local_80 = "";
                if ((char *)CONCAT44(uStack_8c,local_90) != (char *)0x0) {
                  local_80 = (char *)CONCAT44(uStack_8c,local_90);
                }
                local_78 = local_88;
                    /* try { // try from 00dbf270 to 00dbf277 has its CatchHandler @ 00dbf384 */
                FUN_00c30fe4(&local_80);
                FUN_0121c4d4(&local_90);
              }
                    /* try { // try from 00dbf280 to 00dbf287 has its CatchHandler @ 00dbf3c0 */
              FUN_0132b680(lVar1);
              if (*(long *)(param_1 + 8) != 0) {
                plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x10);
                    /* try { // try from 00dbf2a0 to 00dbf2af has its CatchHandler @ 00dbf3a4 */
                (**(code **)(*plVar5 + 0x10))
                          (plVar5,lVar7,&local_2168,auStack_20a0,local_21f8 & 0xffffffff);
              }
                    /* try { // try from 00dbf12c to 00dbf133 has its CatchHandler @ 00dbf3c4 */
              FUN_0132b91c(lVar1);
            }
            FUN_0121c4d4(&local_2140);
            FUN_0121c4d4(&local_2168);
          }
          lVar9 = lVar9 + -0x68;
          lVar7 = lVar7 + 0x68;
        } while (lVar9 != 0);
        local_220c = 0;
      }
      goto LAB_00dbefe0;
    }
    if (local_220c == 0x40) {
      FUN_0132bea0(0x14);
      local_220c = 0x40;
    }
    else {
                    /* try { // try from 00dbf2b4 to 00dbf2b7 has its CatchHandler @ 00dbf380 */
      sched_yield();
      local_220c = local_220c + 1;
    }
  } while( true );
}

