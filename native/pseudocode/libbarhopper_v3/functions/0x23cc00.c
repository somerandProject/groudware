// rea decompile_all
// name: FUN_0023cc00
// address: 0x23cc00
// body: available
// range: 0x23cc00-0x23ccd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023cc00(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = param_1[1];
  uVar1 = *param_1;
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar6 = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  *(ulong *)(param_2 + 0x18) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0x10) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[3];
  uVar1 = param_1[2];
  *(ulong *)(param_2 + 0x28) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0x20) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = param_1[5];
  uVar1 = param_1[4];
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  uVar6 = *(undefined8 *)(param_2 + 0x48);
  uVar5 = *(undefined8 *)(param_2 + 0x40);
  *(ulong *)(param_2 + 0x38) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0x30) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[7];
  uVar1 = param_1[6];
  *(ulong *)(param_2 + 0x48) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0x40) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = param_1[9];
  uVar1 = param_1[8];
  uVar4 = *(undefined8 *)(param_2 + 0x58);
  uVar3 = *(undefined8 *)(param_2 + 0x50);
  uVar6 = *(undefined8 *)(param_2 + 0x68);
  uVar5 = *(undefined8 *)(param_2 + 0x60);
  *(ulong *)(param_2 + 0x58) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0x50) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[0xb];
  uVar1 = param_1[10];
  *(ulong *)(param_2 + 0x68) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0x60) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = param_1[0xd];
  uVar1 = param_1[0xc];
  uVar4 = *(undefined8 *)(param_2 + 0x78);
  uVar3 = *(undefined8 *)(param_2 + 0x70);
  uVar6 = *(undefined8 *)(param_2 + 0x88);
  uVar5 = *(undefined8 *)(param_2 + 0x80);
  *(ulong *)(param_2 + 0x78) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0x70) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[0xf];
  uVar1 = param_1[0xe];
  *(ulong *)(param_2 + 0x88) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0x80) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = param_1[0x11];
  uVar1 = param_1[0x10];
  uVar4 = *(undefined8 *)(param_2 + 0x98);
  uVar3 = *(undefined8 *)(param_2 + 0x90);
  uVar6 = *(undefined8 *)(param_2 + 0xa8);
  uVar5 = *(undefined8 *)(param_2 + 0xa0);
  *(ulong *)(param_2 + 0x98) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0x90) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[0x13];
  uVar1 = param_1[0x12];
  *(ulong *)(param_2 + 0xa8) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0xa0) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = param_1[0x15];
  uVar1 = param_1[0x14];
  uVar4 = *(undefined8 *)(param_2 + 0xb8);
  uVar3 = *(undefined8 *)(param_2 + 0xb0);
  uVar6 = *(undefined8 *)(param_2 + 200);
  uVar5 = *(undefined8 *)(param_2 + 0xc0);
  *(ulong *)(param_2 + 0xb8) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0xb0) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[0x17];
  uVar1 = param_1[0x16];
  *(ulong *)(param_2 + 200) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0xc0) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = param_1[0x19];
  uVar1 = param_1[0x18];
  uVar4 = *(undefined8 *)(param_2 + 0xd8);
  uVar3 = *(undefined8 *)(param_2 + 0xd0);
  uVar6 = *(undefined8 *)(param_2 + 0xe8);
  uVar5 = *(undefined8 *)(param_2 + 0xe0);
  *(ulong *)(param_2 + 0xd8) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar4 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar4 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar4 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar4)))))
                        ));
  *(ulong *)(param_2 + 0xd0) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar3)))))
                        ));
  uVar2 = param_1[0x1b];
  uVar1 = param_1[0x1a];
  *(ulong *)(param_2 + 0xe8) =
       CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                         CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                           (byte)((ulong)uVar6 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                    (byte)((ulong)uVar6 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar2 >> 0x10) ^
                                                             (byte)((ulong)uVar6 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar2 >> 8) ^
                                                                      (byte)((ulong)uVar6 >> 8),
                                                                      (byte)uVar2 ^ (byte)uVar6)))))
                        ));
  *(ulong *)(param_2 + 0xe0) =
       CONCAT17((byte)((ulong)uVar1 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                CONCAT16((byte)((ulong)uVar1 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                         CONCAT15((byte)((ulong)uVar1 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar1 >> 0x20) ^
                                           (byte)((ulong)uVar5 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar1 >> 0x18) ^
                                                    (byte)((ulong)uVar5 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar1 >> 0x10) ^
                                                             (byte)((ulong)uVar5 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar1 >> 8) ^
                                                                      (byte)((ulong)uVar5 >> 8),
                                                                      (byte)uVar1 ^ (byte)uVar5)))))
                        ));
  uVar2 = *(undefined8 *)(param_2 + 0xf8);
  uVar1 = *(undefined8 *)(param_2 + 0xf0);
  uVar4 = param_1[0x1d];
  uVar3 = param_1[0x1c];
  *(ulong *)(param_2 + 0xf8) =
       CONCAT17((byte)((ulong)uVar4 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                CONCAT16((byte)((ulong)uVar4 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30),
                         CONCAT15((byte)((ulong)uVar4 >> 0x28) ^ (byte)((ulong)uVar2 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar4 >> 0x20) ^
                                           (byte)((ulong)uVar2 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar4 >> 0x18) ^
                                                    (byte)((ulong)uVar2 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar4 >> 0x10) ^
                                                             (byte)((ulong)uVar2 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar4 >> 8) ^
                                                                      (byte)((ulong)uVar2 >> 8),
                                                                      (byte)uVar4 ^ (byte)uVar2)))))
                        ));
  *(ulong *)(param_2 + 0xf0) =
       CONCAT17((byte)((ulong)uVar3 >> 0x38) ^ (byte)((ulong)uVar1 >> 0x38),
                CONCAT16((byte)((ulong)uVar3 >> 0x30) ^ (byte)((ulong)uVar1 >> 0x30),
                         CONCAT15((byte)((ulong)uVar3 >> 0x28) ^ (byte)((ulong)uVar1 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar3 >> 0x20) ^
                                           (byte)((ulong)uVar1 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar3 >> 0x18) ^
                                                    (byte)((ulong)uVar1 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar3 >> 0x10) ^
                                                             (byte)((ulong)uVar1 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar3 >> 8) ^
                                                                      (byte)((ulong)uVar1 >> 8),
                                                                      (byte)uVar3 ^ (byte)uVar1)))))
                        ));
  return;
}

